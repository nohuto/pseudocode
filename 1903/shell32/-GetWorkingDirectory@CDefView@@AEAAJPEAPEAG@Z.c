/*
 * XREFs of ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x1801C70B0
 * Callers:
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801D98B0 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801D9AA8 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180035AFC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180035B90 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_UnicodeLongPath_23438854@@@wil@@SA_NXZ @ 0x180113A84 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_UnicodeLongPath_23438854@@@.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x1801A2A04 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?CallCB@CDefView@@QEAAJI_K_J@Z @ 0x1801C2578 (-CallCB@CDefView@@QEAAJI_K_J@Z.c)
 */

__int64 __fastcall CDefView::GetWorkingDirectory(CDefView *this, char **a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  unsigned __int16 *v9; // rax
  void *v11[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 v12[264]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  *a2 = 0LL;
  v11[0] = 0LL;
  if ( !wil::Feature<__WilFeatureTraits_Feature_Servicing_UnicodeLongPath_23438854>::__private_IsEnabled((__int64)this) )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)v11);
    if ( (int)CDefView::CallCB(this) < 0 )
    {
      v6 = CDefView::CallCB(this);
      if ( v6 < 0 )
        goto LABEL_9;
      v7 = CoAllocString(v12, a2);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 2437LL;
        goto LABEL_13;
      }
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  v4 = **((_QWORD **)this + 91);
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)v11);
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64))(v4 + 40))(*((_QWORD *)this + 91), 2147844096LL, v5) >= 0 )
  {
LABEL_7:
    v9 = (unsigned __int16 *)v11[0];
    v11[0] = 0LL;
    *a2 = (char *)v9;
LABEL_8:
    v6 = 0;
    goto LABEL_9;
  }
  v6 = CDefView::CallCB(this);
  if ( v6 >= 0 )
  {
    v7 = CoAllocString(v12, a2);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 2423LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_9;
    }
    goto LABEL_8;
  }
LABEL_9:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v11);
  return (unsigned int)v6;
}
