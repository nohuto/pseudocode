/*
 * XREFs of sub_1C0009430 @ 0x1C0009430
 * Callers:
 *     sub_1C0009030 @ 0x1C0009030 (sub_1C0009030.c)
 *     sub_1C000A470 @ 0x1C000A470 (sub_1C000A470.c)
 *     sub_1C0015740 @ 0x1C0015740 (sub_1C0015740.c)
 * Callees:
 *     sub_1C0007B60 @ 0x1C0007B60 (sub_1C0007B60.c)
 *     sub_1C0007E00 @ 0x1C0007E00 (sub_1C0007E00.c)
 *     sub_1C0008F20 @ 0x1C0008F20 (sub_1C0008F20.c)
 *     sub_1C000C3A0 @ 0x1C000C3A0 (sub_1C000C3A0.c)
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0015BE8 @ 0x1C0015BE8 (sub_1C0015BE8.c)
 */

__int64 __fastcall sub_1C0009430(__int64 a1, __int64 a2, _BYTE *a3)
{
  ULONG_PTR v3; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // rbp
  unsigned __int8 *v11; // rax
  __int64 v12; // r15
  __int64 v13; // rsi
  int v14; // edx
  int v15; // ebp

  v3 = *(_QWORD *)(a2 + 8);
  *a3 = 0;
  while ( 1 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1720), 0, 0) != 12
      && ((*(_DWORD *)(a1 + 1680) & 0x100) == 0 || *(int *)(a1 + 272) > 1) )
    {
      sub_1C0007B60(a1, 4, 0);
      sub_1C0007E00(a1, 4, 0);
    }
    _InterlockedExchange((volatile __int32 *)(a2 + 4), 1);
    v7 = *(_QWORD *)(v3 + 184);
    *(_BYTE *)(v3 + 68) = 0;
    *(_DWORD *)(v3 + 48) = -1073741637;
    *(_BYTE *)(v7 - 72) = 15;
    *(_DWORD *)(v7 - 48) = 720907;
    *(_DWORD *)(v7 - 64) = *(_DWORD *)(a1 + 156);
    *(_DWORD *)(v7 - 56) = 0;
    v8 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v8 - 16) = sub_1C000A470;
    *(_QWORD *)(v8 - 8) = a1;
    *(_BYTE *)(v8 - 69) = -32;
    KeResetEvent((PRKEVENT)(a2 + 32));
    if ( *(_DWORD *)(a2 + 24) )
      break;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
      sub_1C0015BE8(*(_QWORD *)(a1 + 616), 5, 5, 13, (__int64)&unk_1C001E1E0, *(_QWORD *)a1, v3);
    v10 = *(_QWORD *)a1;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(v9) = 5;
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v9, 4, 10, (__int64)&unk_1C001E178);
    }
    if ( (char)--*(_BYTE *)(v3 + 67) <= 0 )
      KeBugCheckEx(0x35u, v3, 0LL, 0LL, 0LL);
    v11 = (unsigned __int8 *)(*(_QWORD *)(v3 + 184) - 72LL);
    *(_QWORD *)(v3 + 184) = v11;
    v12 = *v11;
    *((_QWORD *)v11 + 5) = v10;
    v13 = *(_QWORD *)(v10 + 64);
    v15 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(v13 + 40) + 8 * v12 + 32))(v10, v3);
    if ( *(_BYTE *)(v13 + 24) )
      v13 = *(_QWORD *)(v13 + 96);
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      if ( *((_WORD *)off_1C0024008 + 36) )
      {
        LOBYTE(v14) = 5;
        sub_1C0008F20(*(_QWORD *)(v13 + 632), v14, 4, 11, (__int64)&unk_1C001E178, *(_QWORD *)(v13 + 32), v3, v12, v15);
      }
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
      {
        LOBYTE(v14) = 5;
        sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v14, 4, 12, (__int64)&unk_1C001E178);
      }
    }
    KeSetEvent((PRKEVENT)(a2 + 32), 0, 0);
    *a3 = 1;
    if ( _InterlockedExchange((volatile __int32 *)(a2 + 4), 2) != 3 )
    {
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
        sub_1C0015BE8(*(_QWORD *)(a1 + 616), 5, 5, 14, (__int64)&unk_1C001E1E0, *(_QWORD *)a1, v3);
      return (unsigned int)v15;
    }
    v15 = *(_DWORD *)(v3 + 48);
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
      sub_1C000C3A0(*(_QWORD *)(a1 + 616), 5, 5, 15, (__int64)&unk_1C001E1E0, *(_QWORD *)a1, v3, *(_DWORD *)(v3 + 48));
    if ( v15 < 0 )
    {
      if ( *(_DWORD *)(a2 + 24) )
      {
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
          sub_1C0015BE8(*(_QWORD *)(a1 + 616), 5, 5, 16, (__int64)&unk_1C001E1E0, *(_QWORD *)a1, v3);
        KeSetEvent((PRKEVENT)(a2 + 56), 0, 0);
      }
      else
      {
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
          sub_1C0015BE8(*(_QWORD *)(a1 + 616), 5, 5, 17, (__int64)&unk_1C001E1E0, *(_QWORD *)a1, v3);
        KeSetTimer((PKTIMER)(a2 + 88), *(LARGE_INTEGER *)(a2 + 216), (PKDPC)(a2 + 152));
      }
      return (unsigned int)v15;
    }
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0015BE8(*(_QWORD *)(a1 + 616), 5, 5, 12, (__int64)&unk_1C001E1E0, *(_QWORD *)a1, v3);
  KeSetEvent((PRKEVENT)(a2 + 32), 0, 0);
  KeSetEvent((PRKEVENT)(a2 + 56), 0, 0);
  return (unsigned int)-1073741536;
}
