/*
 * XREFs of sub_18051F314 @ 0x18051F314
 * Callers:
 *     sub_18051ED9C @ 0x18051ED9C (sub_18051ED9C.c)
 * Callees:
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051F314(__int64 a1, CLSID *a2)
{
  HRESULT v3; // ebx
  PCWSTR psz; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F94A0,
         &stru_1805F66B8,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, PCWSTR *))(*(_QWORD *)v6 + 24LL))(
           v6,
           2168913922LL,
           L"Reconciler",
           &psz);
    if ( v3 >= 0 )
    {
      v3 = SHCLSIDFromString(psz, a2);
      CoTaskMemFree((LPVOID)psz);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
