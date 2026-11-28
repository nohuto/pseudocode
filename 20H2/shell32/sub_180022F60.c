/*
 * XREFs of sub_180022F60 @ 0x180022F60
 * Callers:
 *     sub_180022ED0 @ 0x180022ED0 (sub_180022ED0.c)
 *     sub_18056BFD0 @ 0x18056BFD0 (sub_18056BFD0.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

ULONGLONG __fastcall sub_180022F60(__int64 a1, __int64 a2, PROPVARIANT *a3, _DWORD *a4)
{
  ULONGLONG result; // rax

  result = sub_18007C2F8(a2, &xmmword_180602D68);
  if ( (_DWORD)result )
  {
    if ( *(_QWORD *)(a1 + 96) )
    {
      result = GetTickCount64() - *(_QWORD *)(a1 + 96);
      if ( result > 0x2710 )
      {
        PropVariantClear(a3);
        result = (*(__int64 (__fastcall **)(_QWORD, __int64, PROPVARIANT *, __int64))(**(_QWORD **)(a1 + 16) + 88LL))(
                   *(_QWORD *)(a1 + 16),
                   a2,
                   a3,
                   2LL);
        if ( a4 )
          *a4 = 2;
      }
    }
    else
    {
      result = GetTickCount64();
      *(_QWORD *)(a1 + 96) = result;
    }
  }
  return result;
}
