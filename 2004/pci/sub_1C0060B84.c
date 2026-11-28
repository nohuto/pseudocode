/*
 * XREFs of sub_1C0060B84 @ 0x1C0060B84
 * Callers:
 *     sub_1C000DC10 @ 0x1C000DC10 (sub_1C000DC10.c)
 * Callees:
 *     sub_1C0060C10 @ 0x1C0060C10 (sub_1C0060C10.c)
 *     sub_1C006B5B8 @ 0x1C006B5B8 (sub_1C006B5B8.c)
 *     sub_1C006B768 @ 0x1C006B768 (sub_1C006B768.c)
 */

__int64 __fastcall sub_1C0060B84(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v4; // r8
  unsigned int v5; // ebx
  unsigned int v6; // eax

  v2 = *(_QWORD *)(a1 + 64);
  v4 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL) - 2228224);
  switch ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL) )
  {
    case 0x220000:
      LODWORD(v4) = 1;
      goto LABEL_10;
    case 0x220004:
      v4 = 0LL;
LABEL_10:
      v6 = sub_1C006B5B8(v2, a2, v4);
      goto LABEL_11;
    case 0x220008:
      v6 = sub_1C006B768(v2);
      goto LABEL_11;
    case 0x22000C:
      v6 = sub_1C0060C10(a2, a2, (unsigned int)(*(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL) - 2228232), v2);
LABEL_11:
      v5 = v6;
      goto LABEL_12;
  }
  v5 = -1073741808;
LABEL_12:
  *(_DWORD *)(a2 + 48) = v5;
  IofCompleteRequest((PIRP)a2, 0);
  return v5;
}
