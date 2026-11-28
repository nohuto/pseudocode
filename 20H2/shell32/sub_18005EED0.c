/*
 * XREFs of sub_18005EED0 @ 0x18005EED0
 * Callers:
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_18005E99C @ 0x18005E99C (sub_18005E99C.c)
 *     sub_18005EAD8 @ 0x18005EAD8 (sub_18005EAD8.c)
 *     sub_18005EC28 @ 0x18005EC28 (sub_18005EC28.c)
 *     sub_1800BC7C4 @ 0x1800BC7C4 (sub_1800BC7C4.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1801264FC @ 0x1801264FC (sub_1801264FC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

LSTATUS __fastcall sub_18005EED0(
        _QWORD *a1,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData)
{
  unsigned int v7; // ebx
  __int64 v11; // rax
  LSTATUS result; // eax
  _QWORD *v13; // rax

  v7 = a2;
  LOBYTE(a2) = 1;
  sub_1801264FC(&dword_1806DB898, a2);
  if ( *(_QWORD *)(sub_1800A0920(*a1, v7) + 8) )
  {
    v11 = sub_1800A0920(*a1, v7);
    result = SHGetValueW(*(HKEY *)(v11 + 8), a3, a4, pdwType, pvData, pcbData);
    if ( result )
    {
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
      return result;
    }
    return 0;
  }
  if ( pdwType || pvData || pcbData )
    return -2147023728;
  v13 = (_QWORD *)sub_1800A0920(*a1, v7);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v13 + 48LL))(*v13, 17760256LL, a4);
  if ( result >= 0 )
    return 0;
  return result;
}
