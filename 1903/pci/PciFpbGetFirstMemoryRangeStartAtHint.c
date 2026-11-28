/*
 * XREFs of PciFpbGetFirstMemoryRangeStartAtHint @ 0x1C001AF18
 * Callers:
 *     PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x1C001AE38 (PciFpbResourceDescriptorFindNextConsecutiveRange.c)
 * Callees:
 *     PciFpbGetNextMemoryRange @ 0x1C001AFA8 (PciFpbGetNextMemoryRange.c)
 */

char __fastcall PciFpbGetFirstMemoryRangeStartAtHint(_QWORD *a1, unsigned __int64 a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v4; // r11
  _QWORD *v5; // rcx
  _QWORD *v8; // rax
  __int64 v10; // rax
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a1;
  v5 = (_QWORD *)*a1;
  if ( (_BYTE)a4 )
  {
    if ( v5 != v4 )
    {
      v10 = v4[1];
      v11[0] = v10;
      while ( v10 )
      {
        if ( a2 <= *(_QWORD *)(v10 + 32) )
        {
          *a3 = v10;
          return 1;
        }
        LOBYTE(a4) = 1;
        PciFpbGetNextMemoryRange(v4, v10, v11, a4);
        v10 = v11[0];
      }
    }
  }
  else
  {
    v8 = 0LL;
    if ( v5 != v4 )
      v8 = v5;
    while ( v8 )
    {
      if ( a2 <= v8[4] )
      {
        *a3 = v8;
        return 1;
      }
      v8 = (_QWORD *)*v8;
      if ( v8 == v4 )
        return 0;
    }
  }
  return 0;
}
