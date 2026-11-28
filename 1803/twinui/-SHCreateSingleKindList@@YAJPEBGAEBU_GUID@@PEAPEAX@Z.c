/*
 * XREFs of ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F3848
 * Callers:
 *     _lambda_c60bd9c23b79e0c1bec91748f074bc9d_::operator() @ 0x1800F15E8 (_lambda_c60bd9c23b79e0c1bec91748f074bc9d_--operator().c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1800F22DC (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateSingleKindList(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v4; // ebx
  const unsigned __int16 *v6; // [rsp+40h] [rbp+8h] BYREF
  LPVOID v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = (LPVOID)a2;
  v6 = a1;
  *a3 = 0LL;
  v4 = CoCreateInstance(
         &GUID_1c1800c1_3258_44c2_be80_3deadb6c5e39,
         0LL,
         1u,
         &GUID_fdada2fa_894d_47d8_ae78_adf1fd7f28df,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, GUID *, const unsigned __int16 **))(*(_QWORD *)v7 + 24LL))(
           v7,
           L"item",
           &GUID_1d17905d_aeb6_4ac9_8cd5_2c103f186212,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, GUID *, void **))(*(_QWORD *)v7 + 32LL))(
             v7,
             v6,
             &GUID_d18f09e2_81c2_4217_a295_43b66fa4e495,
             a3);
      (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
