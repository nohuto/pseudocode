/*
 * XREFs of ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x180237964
 * Callers:
 *     SHLaunchPropSheet @ 0x180237D7C (SHLaunchPropSheet.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180007884 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18021B3F8 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_476cfe7c42f2113f755a146130cae64f___::CTaskWrapper__lambda_476cfe7c42f2113f755a146130cae64f_____lambda_476cfe7c42f2113f755a146130cae64f___ @ 0x1802375F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_476cfe7c42f2113f755a146130cae64f___--CTaskW.c)
 */

__int64 __fastcall LaunchPropSheetOnSTAThread(IUnknown *a1, const WCHAR *a2, __int128 *a3)
{
  __int64 *v6; // rax
  int AgileReference; // ebx
  IAgileReference **v8; // rdi
  __int64 v9; // rcx
  HRESULT v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rdi
  LPWSTR v14; // rsi
  __int128 v15; // xmm0
  __int64 *v16; // rbx
  LPVOID v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 *v21; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h] BYREF
  WCHAR *v23; // [rsp+40h] [rbp-40h]
  char v24; // [rsp+48h] [rbp-38h]
  __int128 v25; // [rsp+50h] [rbp-30h]
  __int64 v26; // [rsp+60h] [rbp-20h] BYREF
  LPWSTR ppwsz; // [rsp+68h] [rbp-18h] BYREF
  char v28; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v26 = 0LL;
  v21 = &v26;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v21);
  AgileReference = 0;
  v8 = (IAgileReference **)v6;
  v9 = *v6;
  if ( a1 )
  {
    if ( v9 )
    {
      *v6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_0000010e_0000_0000_c000_000000000046, a1, v8);
  }
  else
  {
    *v6 = 0LL;
    if ( !v9 )
      goto LABEL_9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13D,
      (__int64)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)AgileReference);
    goto LABEL_26;
  }
LABEL_9:
  ppwsz = 0LL;
  v28 = 0;
  if ( a2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&ppwsz,
      0LL);
    v10 = SHStrDupW(a2, &ppwsz);
    AgileReference = v10;
    if ( v10 < 0 )
    {
      v11 = (unsigned int)v10;
      v12 = 321LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v12, (__int64)"shell\\shell32\\shprsht.cpp", (const char *)v11);
      goto LABEL_24;
    }
  }
  v13 = v26;
  v22 = v26;
  if ( v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
  v14 = ppwsz;
  v15 = *a3;
  ppwsz = 0LL;
  v16 = 0LL;
  v23 = v14;
  v24 = 0;
  v28 = 1;
  v25 = v15;
  v17 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  if ( v17 )
  {
    v18 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_476cfe7c42f2113f755a146130cae64f___::CTaskWrapper__lambda_476cfe7c42f2113f755a146130cae64f_____lambda_476cfe7c42f2113f755a146130cae64f___(
            (__int64)v17,
            (__int64)&v22);
    v14 = v23;
    v16 = (__int64 *)v18;
    v13 = v22;
  }
  v21 = v16;
  AgileReference = Windows::Internal::ComTaskPool::RunTask(
                     1u,
                     0,
                     0,
                     0,
                     (struct Windows::Internal::IComPoolTask *)v16,
                     0LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21);
  if ( v14 )
    CoTaskMemFree(v14);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  if ( AgileReference < 0 )
  {
    v11 = (unsigned int)AgileReference;
    v12 = 340LL;
    goto LABEL_22;
  }
  AgileReference = 0;
LABEL_24:
  if ( ppwsz )
    CoTaskMemFree(ppwsz);
LABEL_26:
  v19 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)AgileReference;
}
