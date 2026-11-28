/*
 * XREFs of sub_1800A5800 @ 0x1800A5800
 * Callers:
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 */

__int64 __fastcall sub_1800A5800(_DWORD **a1, _WORD *a2, int a3, int a4)
{
  unsigned int v4; // ebp
  _DWORD *v8; // rcx
  int v9; // esi
  unsigned int v10; // edi
  __int64 v11; // rax
  __int64 i; // rbx
  bool v13; // al
  int v15; // ecx
  int v16; // ecx

  v4 = -1;
  if ( a2 )
  {
    v8 = *a1;
    v9 = v8 ? *v8 : 0;
    v10 = 0;
    v11 = sub_1800A0920((__int64)v8, 0);
    if ( v9 > 0 )
    {
      for ( i = v11 + 8; *(_DWORD *)(i + 8) == a3; i += 24LL )
      {
        v15 = *(unsigned __int16 *)(i - 8);
        if ( v15 != a4 )
          break;
        v16 = (v15 & 3) - 1;
        if ( !v16 )
        {
          v13 = *(_QWORD *)i == (_QWORD)a2;
LABEL_8:
          if ( v13 )
            return v10;
          goto LABEL_9;
        }
        if ( v16 == 1
          && (unsigned int)sub_18004C818(a2, 0LL) == *(unsigned __int16 *)(i + 8)
          && !memcmp(a2, *(const void **)i, *(unsigned __int16 *)(i + 8)) )
        {
          return v10;
        }
LABEL_9:
        if ( (int)++v10 >= v9 )
          return v4;
      }
      v13 = 0;
      goto LABEL_8;
    }
  }
  return v4;
}
