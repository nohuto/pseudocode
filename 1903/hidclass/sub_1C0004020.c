/*
 * XREFs of sub_1C0004020 @ 0x1C0004020
 * Callers:
 *     sub_1C0002430 @ 0x1C0002430 (sub_1C0002430.c)
 * Callees:
 *     sub_1C0003880 @ 0x1C0003880 (sub_1C0003880.c)
 *     sub_1C00045E0 @ 0x1C00045E0 (sub_1C00045E0.c)
 *     sub_1C0004CBC @ 0x1C0004CBC (sub_1C0004CBC.c)
 *     sub_1C0004D60 @ 0x1C0004D60 (sub_1C0004D60.c)
 *     sub_1C0008F20 @ 0x1C0008F20 (sub_1C0008F20.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 *     sub_1C000F190 @ 0x1C000F190 (sub_1C000F190.c)
 *     sub_1C000F268 @ 0x1C000F268 (sub_1C000F268.c)
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0015394 @ 0x1C0015394 (sub_1C0015394.c)
 */

__int64 __fastcall sub_1C0004020(__int64 a1, ULONG_PTR a2, int a3)
{
  char v3; // r15
  char v5; // r12
  NTSTATUS v7; // r14d
  void *v8; // rdx
  __int64 v9; // rsi
  PDEVICE_OBJECT *v10; // rbx
  char v11; // bp
  int v12; // r9d
  int v13; // edx
  int v14; // ecx
  int v15; // eax
  int v16; // edx
  int v17; // eax
  int v18; // edx
  int v19; // edx
  __int64 v20; // rax
  __int64 v21; // rax
  PDEVICE_OBJECT v23; // r14
  unsigned __int8 *v24; // rax
  __int64 v25; // r15
  __int64 v26; // rsi
  int RemlockSize; // [rsp+20h] [rbp-58h]

  v3 = 0;
  v5 = 0;
  v7 = 0x80000000;
  v8 = &unk_1C001E168;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v8) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)v8, 9, 36, (__int64)&unk_1C001E168);
    v8 = &unk_1C001E168;
  }
  v9 = *(_QWORD *)(a2 + 184);
  v10 = (PDEVICE_OBJECT *)(a1 + 32);
  v11 = *(_BYTE *)(v9 + 1);
  if ( v11 )
  {
    if ( (unsigned __int8)(v11 - 2) > 1u )
    {
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v8) = 3;
        sub_1C000F268(
          *(_QWORD *)(a1 + 632),
          (_DWORD)v8,
          9,
          40,
          (__int64)&unk_1C001E168,
          (char)*v10,
          a2,
          22,
          *(_BYTE *)(v9 + 1));
      }
    }
    else if ( *(_DWORD *)(v9 + 16) )
    {
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        v12 = 38;
        goto LABEL_15;
      }
    }
    else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v12 = 37;
LABEL_15:
      sub_1C00045E0(*(_QWORD *)(a1 + 632), (unsigned int)&unk_1C001E168, a3, v12, RemlockSize, (char)*v10, a2);
    }
  }
  else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    v12 = 39;
    goto LABEL_15;
  }
  if ( !*(_DWORD *)(a1 + 1680) && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(v8) = 3;
    sub_1C000C1A0(*(_QWORD *)(a1 + 632), (_DWORD)v8, 9, 41, (__int64)&unk_1C001E168, (char)*v10);
  }
  if ( !v11 )
  {
    *(_QWORD *)(a1 + 328) = a2;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 336), 4, 2) != 3 )
      goto LABEL_38;
    *(_DWORD *)(a1 + 336) = 7;
    v7 = -1073741536;
    goto LABEL_37;
  }
  if ( v11 != 2 )
    goto LABEL_38;
  PoSetPowerState(*v10, *(POWER_STATE_TYPE *)(v9 + 16), *(POWER_STATE *)(v9 + 24));
  v14 = *(_DWORD *)(v9 + 16);
  if ( v14 )
  {
    if ( v14 != 1 )
      goto LABEL_38;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(v13) = 5;
      sub_1C000F190(*(_QWORD *)(a1 + 632), v13, 9, 42, (__int64)&unk_1C001E168, (char)*v10, *(_DWORD *)(v9 + 24));
    }
    v15 = *(_DWORD *)(v9 + 24);
    if ( v15 != 1 )
    {
      if ( (unsigned int)(v15 - 2) <= 2 )
      {
        sub_1C0004D60(a1 + 32);
        *(_DWORD *)(a1 + 324) = *(_DWORD *)(v9 + 24);
      }
      goto LABEL_38;
    }
    v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 600), (PVOID)a2, File, 1u, 0x20u);
    if ( v7 >= 0 )
      goto LABEL_38;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v16) = 2;
      sub_1C000A390(*(_QWORD *)(a1 + 632), v16, 9, 43, (__int64)&unk_1C001E168, (char)*v10, v7);
    }
LABEL_37:
    v3 = 1;
    goto LABEL_38;
  }
  v17 = *(_DWORD *)(v9 + 24);
  *(_DWORD *)(a1 + 320) = v17;
  if ( v17 > *(_DWORD *)(a1 + 300) )
    sub_1C0004CBC(a1 + 32, 3221226195LL);
  v5 = 1;
LABEL_38:
  PoStartNextPowerIrp((PIRP)a2);
  if ( v3 )
  {
    *(_DWORD *)(a2 + 48) = v7;
    IofCompleteRequest((PIRP)a2, 0);
  }
  else
  {
    v20 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v20 - 72) = *(_OWORD *)v20;
    *(_OWORD *)(v20 - 56) = *(_OWORD *)(v20 + 16);
    *(_OWORD *)(v20 - 40) = *(_OWORD *)(v20 + 32);
    *(_QWORD *)(v20 - 24) = *(_QWORD *)(v20 + 48);
    *(_BYTE *)(v20 - 69) = 0;
    v21 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v21 - 16) = &sub_1C0005020;
    *(_QWORD *)(v21 - 8) = a1;
    *(_BYTE *)(v21 - 69) = -32;
    if ( v5 )
    {
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
      sub_1C0003880((__int64)*v10, a2);
      v7 = 259;
      goto LABEL_42;
    }
    v23 = *v10;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(v18) = 5;
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v18, 4, 10, (__int64)&unk_1C001E178);
    }
    if ( (char)--*(_BYTE *)(a2 + 67) <= 0 )
      KeBugCheckEx(0x35u, a2, 0LL, 0LL, 0LL);
    v24 = (unsigned __int8 *)(*(_QWORD *)(a2 + 184) - 72LL);
    *(_QWORD *)(a2 + 184) = v24;
    v25 = *v24;
    *((_QWORD *)v24 + 5) = v23;
    v26 = *((_QWORD *)v23 + 8);
    v7 = (*(__int64 (__fastcall **)(PDEVICE_OBJECT, ULONG_PTR))(*(_QWORD *)(v26 + 40) + 8 * v25 + 32))(v23, a2);
    if ( *(_BYTE *)(v26 + 24) )
      v26 = *(_QWORD *)(v26 + 96);
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      if ( *((_WORD *)off_1C0024008 + 36) )
      {
        LOBYTE(v19) = 5;
        sub_1C0008F20(*(_QWORD *)(v26 + 632), v19, 4, 11, (__int64)&unk_1C001E178, *(_QWORD *)(v26 + 32), a2, v25, v7);
      }
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
      {
        LOBYTE(v19) = 5;
        sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v19, 4, 12, (__int64)&unk_1C001E178);
      }
    }
  }
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741637 )
  {
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      return (unsigned int)v7;
    sub_1C0015394(*(_QWORD *)(a1 + 632), v19, 9, 44, (__int64)&unk_1C001E168, *(_QWORD *)(a1 + 32), a2, 22, v11, v7);
  }
LABEL_42:
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v19) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v19, 9, 45, (__int64)&unk_1C001E168);
  }
  return (unsigned int)v7;
}
