/*
 * XREFs of sub_1802F165C @ 0x1802F165C
 * Callers:
 *     sub_1802F1BE0 @ 0x1802F1BE0 (sub_1802F1BE0.c)
 * Callees:
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_180406930 @ 0x180406930 (sub_180406930.c)
 */

__int64 __fastcall sub_1802F165C(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  BOOL v10; // esi
  __int64 v11; // r8

  v5 = 0LL;
  v10 = 0;
  switch ( a3 )
  {
    case 2u:
      sub_1800A41B8(a2, (__int64)sub_1802F1BE0, 256LL);
      *(_QWORD *)(a1 + 336) = 0LL;
      goto LABEL_16;
    case 7u:
      if ( *(_DWORD *)(a1 + 352) )
        return (__int64)sub_1800C5678(a2, a3, a4, a5);
      v11 = 1LL;
      goto LABEL_12;
    case 8u:
      if ( *(_DWORD *)(a1 + 352) || a4 == *(_QWORD *)(a1 + 112) )
        return (__int64)sub_1800C5678(a2, a3, a4, a5);
      v11 = 0LL;
LABEL_12:
      IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 8), a1 + 64, v11);
      return (__int64)sub_1800C5678(a2, a3, a4, a5);
    case 0x87u:
      return 4LL;
  }
  if ( a3 != 256 )
    return (__int64)sub_1800C5678(a2, a3, a4, a5);
  if ( (_DWORD)a4 != 13 )
    v10 = sub_180406930(a1, a2, (unsigned int)a4) != 0;
LABEL_16:
  if ( !v10 )
    return (__int64)sub_1800C5678(a2, a3, a4, a5);
  return v5;
}
