/*
 * XREFs of ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x18040A240
 * Callers:
 *     TransferFileContents @ 0x18040BF4C (TransferFileContents.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x18006883C (-MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x180084D38 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1800A3E58 (--$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800DE02C (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CCopyThread *__fastcall CCopyThread::CCopyThread(
        CCopyThread *this,
        struct IUnknown *a2,
        const unsigned __int16 *a3,
        struct IDataObject *a4,
        unsigned int a5,
        char *a6)
{
  void *v9; // rcx
  int v10; // eax
  HWND v11; // rcx
  int v12; // eax
  HWND v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // r8d
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // ecx
  HWND v22; // rcx
  PWSTR v23; // rax
  HRESULT (__fastcall ***v24)(CIDLDataObj *, const struct _GUID *, void **); // rdx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  CIDLDataObj *v27; // [rsp+28h] [rbp-40h]
  HWND phwnd; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF
  _DWORD v30[2]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v31; // [rsp+48h] [rbp-20h]
  int v32; // [rsp+4Ch] [rbp-1Ch]

  v27 = (CIDLDataObj *)a4;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>((__int64)this);
  *(_QWORD *)this = &CCopyThread::`vftable';
  GetWindowFromSite(a2, &phwnd);
  *((_QWORD *)this + 2) = phwnd;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = a5;
  *((_WORD *)this + 26) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 16) = 0LL;
  if ( a6 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      a6,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( (LPVOID *)((char *)this + 128) == &pv )
    {
      v9 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 16,
        pv);
      v9 = 0LL;
    }
    if ( v9 )
      CoTaskMemFree(v9);
  }
  *(_QWORD *)((char *)this + 60) = 0LL;
  memset_0((char *)this + 72, 0, 0x38uLL);
  if ( IUnknown_QueryService(a2, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) >= 0 )
  {
    if ( (**(int (__fastcall ***)(void *, GUID *, HWND *))ppvOut)(
           ppvOut,
           &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
           &phwnd) >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(HWND, char *))(*(_QWORD *)phwnd + 160LL))(phwnd, (char *)this + 60);
      v11 = phwnd;
      *((_BYTE *)this + 53) = v10 == 0;
      v12 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v11 + 184LL))(v11, 0LL);
      v13 = phwnd;
      *((_BYTE *)this + 52) = v12 == 0;
      if ( !(*(unsigned int (__fastcall **)(HWND, _DWORD *))(*(_QWORD *)v13 + 208LL))(v13, v30)
        && (v14 = v31) != 0
        && (v16 = v32) != 0 )
      {
        v17 = v30[0];
        v18 = v30[1];
        *((_DWORD *)this + 21) = v30[0];
        *((_DWORD *)this + 22) = v18;
        *((_DWORD *)this + 23) = v17;
        *((_DWORD *)this + 25) = v14;
        *((_DWORD *)this + 26) = v16;
      }
      else
      {
        v19 = *(unsigned int *)(Global_WindowsStorage_Untyped_rgshil(v15, v14) + 48);
        *((_DWORD *)this + 21) = v19;
        v21 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v19, v20) + 52);
        v18 = 1;
        *((_DWORD *)this + 23) = 1;
        *((_DWORD *)this + 26) = 1;
        *((_DWORD *)this + 25) = 1;
        *((_DWORD *)this + 22) = v21;
      }
      v22 = phwnd;
      *((_DWORD *)this + 24) = v18;
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v22 + 16LL))(v22);
    }
    MarshalToGIT((struct IUnknown *)ppvOut, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (unsigned int *)this + 14);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v23 = StrDupW(a3);
  v24 = (HRESULT (__fastcall ***)(CIDLDataObj *, const struct _GUID *, void **))v27;
  *((_QWORD *)this + 3) = v23;
  SetInterface<IDataObject>((void **)this + 4, v24);
  return this;
}
