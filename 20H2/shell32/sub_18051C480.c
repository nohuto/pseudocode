/*
 * XREFs of sub_18051C480 @ 0x18051C480
 * Callers:
 *     sub_18035DA5C @ 0x18035DA5C (sub_18035DA5C.c)
 * Callees:
 *     sub_18003255C @ 0x18003255C (sub_18003255C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051C480(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int ulVal; // ebx
  __int16 v7; // [rsp+20h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+78h] [rbp+10h] BYREF

  v9 = a2;
  ulVal = 0;
  if ( (int)sub_18003255C(a5, 0, &v9) >= 0 )
  {
    v7 = 22;
    if ( (*(int (__fastcall **)(__int64, const WCHAR *, const wchar_t *, _QWORD, __int16, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(
           v9,
           L"Shell",
           L"Command",
           0LL,
           v7,
           &pvar) >= 0 )
    {
      ulVal = pvar.ulVal;
      PropVariantClear(&pvar);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return ulVal;
}
