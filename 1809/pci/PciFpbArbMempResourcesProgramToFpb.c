/*
 * XREFs of PciFpbArbMempResourcesProgramToFpb @ 0x1C0059D44
 * Callers:
 *     PciFpbArbMempAddResource @ 0x1C00598D0 (PciFpbArbMempAddResource.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     PciFpbArbMempResourcesRevertFromFpb @ 0x1C0059EC0 (PciFpbArbMempResourcesRevertFromFpb.c)
 */

__int64 __fastcall PciFpbArbMempResourcesProgramToFpb(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        struct _RTL_RANGE_LIST *a4,
        _BYTE *a5,
        _BYTE *a6,
        unsigned int *Start)
{
  unsigned int *v7; // r15
  NTSTATUS v8; // ebx
  _QWORD *v9; // rsi
  unsigned int v10; // r12d
  unsigned int v11; // edi
  _BYTE *v14; // rcx
  _BYTE *v15; // rax
  unsigned int v16; // ebp
  ULONG Flags; // [rsp+20h] [rbp-68h]
  ULONGLONG v19; // [rsp+40h] [rbp-48h]
  __int64 v20; // [rsp+98h] [rbp+10h]
  __int64 v21; // [rsp+A0h] [rbp+18h] BYREF
  PRTL_RANGE_LIST RangeList; // [rsp+A8h] [rbp+20h]

  RangeList = a4;
  v20 = a2;
  v7 = Start;
  v8 = 0;
  v9 = (_QWORD *)*a3;
  v10 = 0;
  v11 = 0;
  *Start = 0;
  if ( a3 == v9 )
  {
LABEL_15:
    *v7 = v11;
    return (unsigned int)v8;
  }
  while ( 1 )
  {
    v14 = (_BYTE *)v9[9];
    if ( ((*v14 - 3) & 0xFB) == 0 )
      break;
LABEL_10:
    v9 = (_QWORD *)*v9;
    if ( a3 == v9 )
      goto LABEL_15;
  }
  if ( (v14[2] & 4) != 0 )
  {
    v15 = a5;
    v16 = 3;
  }
  else
  {
    v15 = a6;
    v16 = 2;
  }
  *v15 = 1;
  v8 = (*(__int64 (__fastcall **)(_BYTE *, unsigned int **, __int64 *))(a2 + 136))(v14, &Start, &v21);
  if ( v8 >= 0 )
  {
    v19 = (ULONGLONG)Start + v21 - 1;
    v8 = RtlAddRange(RangeList, (ULONGLONG)Start, v19, 0, 1u, 0LL, 0LL);
    if ( v8 >= 0 )
    {
      LOBYTE(Flags) = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *, ULONGLONG, ULONG))(a1 + 240))(
             *(_QWORD *)(a1 + 208),
             v16,
             Start,
             v19,
             Flags);
      if ( v8 >= 0 )
      {
        a2 = v20;
        v10 = v11++;
        goto LABEL_10;
      }
    }
  }
  if ( v11 )
    PciFpbArbMempResourcesRevertFromFpb(a1, v20, a3, v10);
  return (unsigned int)v8;
}
