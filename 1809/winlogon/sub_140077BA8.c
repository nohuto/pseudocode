/*
 * XREFs of sub_140077BA8 @ 0x140077BA8
 * Callers:
 *     sub_140068470 @ 0x140068470 (sub_140068470.c)
 * Callees:
 *     sub_140077E68 @ 0x140077E68 (sub_140077E68.c)
 *     sub_140077EB8 @ 0x140077EB8 (sub_140077EB8.c)
 *     sub_140078024 @ 0x140078024 (sub_140078024.c)
 *     sub_140078064 @ 0x140078064 (sub_140078064.c)
 *     sub_1400780BC @ 0x1400780BC (sub_1400780BC.c)
 */

__int64 __fastcall sub_140077BA8(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  bool v6; // sf

  RtlEnterCriticalSection(&stru_1400AA080);
  if ( byte_1400AA2BC )
  {
    if ( a1 && a1 == qword_1400AA2C0 )
    {
      if ( !(unsigned __int8)sub_1400780BC(a1) )
      {
        sub_140077E68(v5, 1818LL);
        v4 = -1073741536;
        goto LABEL_18;
      }
      if ( *(_DWORD *)(a1 + 224) == 1 )
      {
        v4 = sub_140077EB8(a1, a2);
        v6 = v4 < 0;
LABEL_13:
        if ( !v6 )
          v4 = 0;
        goto LABEL_16;
      }
      if ( (unsigned int)(*(_DWORD *)(a1 + 224) - 3) <= 1 )
      {
        v4 = sub_140078024(a1, a2);
        if ( v4 >= 0 )
          v4 = 0;
        v6 = v4 < 0;
        goto LABEL_13;
      }
    }
    v4 = -1073741811;
LABEL_16:
    if ( !a1 )
      goto LABEL_19;
    sub_140078064(qword_1400AA2C0);
LABEL_18:
    qword_1400AA2C0 = 0LL;
    goto LABEL_19;
  }
  v4 = -1073741057;
LABEL_19:
  RtlLeaveCriticalSection(&stru_1400AA080);
  return (unsigned int)v4;
}
