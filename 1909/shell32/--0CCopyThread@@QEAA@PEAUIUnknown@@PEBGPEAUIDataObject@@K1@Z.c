/*
 * XREFs of ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x18047B77C
 * Callers:
 *     TransferFileContents @ 0x18047D678 (TransferFileContents.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18003EAE4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18004E364 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x1800C766C (-MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1802CAD70 (--$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 */

CCopyThread *__fastcall CCopyThread::CCopyThread(
        CCopyThread *this,
        struct IUnknown *a2,
        const unsigned __int16 *a3,
        struct IDataObject *a4,
        unsigned int a5,
        char *a6)
{
  const char *v9; // r9
  void *v10; // rcx
  int v11; // eax
  HWND v12; // rcx
  int v13; // eax
  HWND v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // ecx
  HWND v23; // rcx
  PWSTR v24; // rax
  struct IDataObject *v25; // rdx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  struct IDataObject *v28; // [rsp+28h] [rbp-40h]
  HWND phwnd; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF
  _DWORD v31[2]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v32; // [rsp+48h] [rbp-20h]
  int v33; // [rsp+4Ch] [rbp-1Ch]

  v28 = a4;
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
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      a6,
      0xFFFFFFFFFFFFFFFFuLL,
      v9);
    if ( (LPVOID *)((char *)this + 128) == &pv )
    {
      v10 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 16,
        pv);
      v10 = 0LL;
    }
    if ( v10 )
      CoTaskMemFree(v10);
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
      v11 = (*(__int64 (__fastcall **)(HWND, char *))(*(_QWORD *)phwnd + 160LL))(phwnd, (char *)this + 60);
      v12 = phwnd;
      *((_BYTE *)this + 53) = v11 == 0;
      v13 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v12 + 184LL))(v12, 0LL);
      v14 = phwnd;
      *((_BYTE *)this + 52) = v13 == 0;
      if ( !(*(unsigned int (__fastcall **)(HWND, _DWORD *))(*(_QWORD *)v14 + 208LL))(v14, v31)
        && (v15 = v32) != 0
        && (v17 = v33) != 0 )
      {
        v18 = v31[0];
        v19 = v31[1];
        *((_DWORD *)this + 21) = v31[0];
        *((_DWORD *)this + 22) = v19;
        *((_DWORD *)this + 23) = v18;
        *((_DWORD *)this + 25) = v15;
        *((_DWORD *)this + 26) = v17;
      }
      else
      {
        v20 = *(unsigned int *)(Global_WindowsStorage_Untyped_rgshil(v16, v15) + 48);
        *((_DWORD *)this + 21) = v20;
        v22 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v20, v21) + 52);
        v19 = 1;
        *((_DWORD *)this + 23) = 1;
        *((_DWORD *)this + 26) = 1;
        *((_DWORD *)this + 25) = 1;
        *((_DWORD *)this + 22) = v22;
      }
      v23 = phwnd;
      *((_DWORD *)this + 24) = v19;
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v23 + 16LL))(v23);
    }
    MarshalToGIT((struct IUnknown *)ppvOut, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (unsigned int *)this + 14);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v24 = StrDupW(a3);
  v25 = v28;
  *((_QWORD *)this + 3) = v24;
  SetInterface<IDataObject>((__int64 *)this + 4, v25);
  return this;
}
