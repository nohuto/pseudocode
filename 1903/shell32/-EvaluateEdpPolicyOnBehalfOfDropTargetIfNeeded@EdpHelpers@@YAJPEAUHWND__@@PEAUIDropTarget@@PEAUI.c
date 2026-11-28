/*
 * XREFs of ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1801C47A4
 * Callers:
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1801DC594 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18020D3B8 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z @ 0x180491678 (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z.c)
 *     ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18053B6E0 (-Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18000F270 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x1801C3350 (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?ShowEdpPrompt@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG2PEAUEDP_REQUEST_ACCESS_OPTIONS@@PEAW4EDP_POLICY_RESULT@@@Z @ 0x1801CEC34 (-ShowEdpPrompt@EdpHelpers@@YAJPEAUHWND__@@PEAUIDataObject@@PEBG2PEAUEDP_REQUEST_ACCESS_OPTIONS@@.c)
 */

__int64 __fastcall EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
        EdpHelpers *this,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        struct IDataObject *a3,
        struct IDataObject *a4)
{
  __int64 result; // rax
  const unsigned __int16 *v9; // r8
  int v10; // eax
  unsigned int v11; // edi
  int EnterpriseId; // eax
  struct IDataObject *v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  enum EDP_POLICY_RESULT *v16; // [rsp+30h] [rbp-49h] BYREF
  __int64 v17; // [rsp+38h] [rbp-41h] BYREF
  int v18; // [rsp+40h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int16 *v20[3]; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int16 v21[14]; // [rsp+68h] [rbp-11h] BYREF
  int v22; // [rsp+84h] [rbp+Bh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  result = EdpGetIsManaged(this);
  if ( (_DWORD)result )
  {
    memset(v20, 0, sizeof(v20));
    v9 = L"DropTarget";
    if ( a4 )
      v9 = (const unsigned __int16 *)a4;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v20,
            (__int64)L"Destination can't handle EDP encrypted content. (%s)",
            v9);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x130,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v10);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
      return v11;
    }
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    EnterpriseId = DataObj_GetEnterpriseId(a3, (unsigned __int16 **)&pv);
    v13 = (struct IDataObject *)pv;
    v11 = EnterpriseId;
    if ( EnterpriseId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x134,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)EnterpriseId);
      goto LABEL_18;
    }
    LODWORD(v16) = 0;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    if ( (int)(**a2)(a2, &GUID_390e3878_fd55_4e18_819d_4682081c0cfd, &v17) < 0
      || (v14 = (*(__int64 (__fastcall **)(__int64, enum EDP_POLICY_RESULT **))(*(_QWORD *)v17 + 32LL))(v17, &v16),
          v11 = v14,
          v14 >= 0) )
    {
      if ( (_DWORD)v16 )
      {
        v11 = 0;
LABEL_17:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
LABEL_18:
        if ( v13 )
          CoTaskMemFree(v13);
        goto LABEL_20;
      }
      memset_0(v21, 0, 0x28uLL);
      v22 = 2;
      v14 = EdpHelpers::ShowEdpPrompt(this, (HWND)a3, v13, v20[0], v21, (struct EDP_REQUEST_ACCESS_OPTIONS *)&v18, v16);
      v11 = v14;
      if ( v14 >= 0 )
      {
        v11 = v18 != 1 ? 0x80070005 : 0;
        goto LABEL_17;
      }
      v15 = 324LL;
    }
    else
    {
      v15 = 314LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)v14);
    goto LABEL_17;
  }
  return result;
}
