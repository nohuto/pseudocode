/*
 * XREFs of PciIoArbiter_OverrideConflict @ 0x1C004F960
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 */

char __fastcall PciIoArbiter_OverrideConflict(__int64 a1, __int64 a2)
{
  char v4; // di
  unsigned __int64 Start; // rax
  unsigned __int64 v6; // r8
  bool v7; // cf
  unsigned __int8 Attributes; // r9
  _QWORD *Owner; // rdx
  __int64 v11; // rax
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+20h] [rbp-28h] BYREF
  PRTL_RANGE Range; // [rsp+58h] [rbp+10h] BYREF

  memset(&Iterator, 0, sizeof(Iterator));
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 2) != 0 )
  {
    v4 = 0;
    RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
    while ( 1 )
    {
      if ( !Range )
        return v4;
      Start = Range->Start;
      v6 = *(_QWORD *)(a2 + 16);
      v7 = v6 < Range->Start;
      if ( v6 > Range->Start )
      {
        if ( Range->End < v6 )
          goto LABEL_5;
        v7 = v6 < Start;
      }
      if ( !v7 || *(_QWORD *)(a2 + 24) >= Start )
      {
        Attributes = Range->Attributes;
        if ( (*(_BYTE *)(a2 + 67) & Attributes) == 0 )
        {
          Owner = Range->Owner;
          if ( Owner != *(_QWORD **)(*(_QWORD *)(a2 + 32) + 32LL)
            || (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 2) == 0
            || (Attributes & 4) == 0 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 0x40) == 0 )
              return 0;
            v11 = Owner && (void *)Owner[1] == WPP_MAIN_CB.Dpc.DpcData ? Owner[8] : 0LL;
            if ( Owner && (!v11 || !*(_BYTE *)(v11 + 48)) )
              return 0;
          }
          v4 = 1;
          *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
          *(_QWORD *)a2 = v6;
        }
      }
LABEL_5:
      RtlGetNextRange(&Iterator, &Range, 1u);
    }
  }
  return 0;
}
