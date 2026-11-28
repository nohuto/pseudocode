/*
 * XREFs of sub_1C003FD28 @ 0x1C003FD28
 * Callers:
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 * Callees:
 *     sub_1C000447C @ 0x1C000447C (sub_1C000447C.c)
 *     sub_1C0005E5C @ 0x1C0005E5C (sub_1C0005E5C.c)
 *     sub_1C0024900 @ 0x1C0024900 (sub_1C0024900.c)
 *     sub_1C003ECBC @ 0x1C003ECBC (sub_1C003ECBC.c)
 */

char __fastcall sub_1C003FD28(__int64 a1)
{
  __int64 v2; // rax
  int v3; // r8d
  int v4; // eax
  int v5; // ecx
  int v7; // [rsp+20h] [rbp-48h]

  LOBYTE(v2) = *(_BYTE *)(a1 + 40) & 0xF;
  if ( (unsigned __int8)v2 >= 2u && (*(_DWORD *)(a1 + 52) & 0xC0000) != 0 )
    v3 = (*(unsigned __int16 *)(a1 + 46) >> 13) & 3;
  else
    v3 = 0;
  *(_DWORD *)(a1 + 1776) = v3;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    LOBYTE(v2) = (_BYTE)off_1C0034008;
    if ( *((_WORD *)off_1C0034008 + 36) )
      LOBYTE(v2) = sub_1C000447C(
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 864LL),
                     5u,
                     4u,
                     0xBu,
                     (__int64)&unk_1C002C9D0,
                     *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) & 0x1F,
                     (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >> 5,
                     v3);
  }
  if ( !*(_DWORD *)a1 )
    goto LABEL_17;
  if ( *(_DWORD *)a1 != 4 )
  {
    if ( *(_DWORD *)a1 != 5 )
    {
      if ( *(_DWORD *)a1 != 6 )
        goto LABEL_13;
      goto LABEL_9;
    }
LABEL_17:
    v2 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(v2 + 32) )
      goto LABEL_13;
    LODWORD(v2) = (*(_DWORD *)(a1 + 52) >> 18) & 3;
    if ( (_DWORD)v2 )
    {
      LODWORD(v2) = v2 - 1;
      if ( (_DWORD)v2 )
      {
        LODWORD(v2) = v2 - 1;
        if ( (_DWORD)v2 )
        {
          if ( (_DWORD)v2 != 1 || !*(_DWORD *)(a1 + 1776) )
            goto LABEL_13;
          v2 = *(_QWORD *)(a1 + 32);
          v5 = *(_DWORD *)(v2 + 1472);
        }
        else
        {
          v2 = *(_QWORD *)(a1 + 32);
          v5 = 3;
          if ( *(_DWORD *)(v2 + 1472) != 3 )
            v5 = 0;
        }
        *(_DWORD *)(a1 + 1776) = v5;
        goto LABEL_13;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1472LL) == 1 )
      {
        *(_DWORD *)(a1 + 1776) = 1;
        goto LABEL_13;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1472LL) == 2 )
      {
        *(_DWORD *)(a1 + 1776) = 2;
        goto LABEL_13;
      }
    }
    *(_DWORD *)(a1 + 1776) = 0;
    goto LABEL_13;
  }
LABEL_9:
  v4 = *(_DWORD *)(a1 + 52) & 0xC0000;
  if ( v4 == 0x80000 && *(_DWORD *)(a1 + 1776) != 3 || v4 == 0x40000 && *(_DWORD *)(a1 + 1776) == 3 )
    *(_DWORD *)(a1 + 1776) = 0;
  sub_1C003ECBC(*(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 8) + 128LL));
  LOBYTE(v2) = -1;
  *(_WORD *)(a1 + 46) &= 0x9FFFu;
LABEL_13:
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    LOBYTE(v2) = (_BYTE)off_1C0034008;
    if ( *((_WORD *)off_1C0034008 + 36) )
      LOBYTE(v2) = sub_1C0024900(
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 864LL),
                     (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >> 5,
                     (*(_DWORD *)(a1 + 52) >> 18) & 3,
                     (*(unsigned __int16 *)(a1 + 46) >> 13) & 3,
                     v7);
  }
  return v2;
}
