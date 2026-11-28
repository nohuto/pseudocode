/*
 * XREFs of sub_1C0003310 @ 0x1C0003310
 * Callers:
 *     sub_1C0003280 @ 0x1C0003280 (sub_1C0003280.c)
 *     sub_1C00036A0 @ 0x1C00036A0 (sub_1C00036A0.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 * Callees:
 *     sub_1C0004060 @ 0x1C0004060 (sub_1C0004060.c)
 *     sub_1C0005360 @ 0x1C0005360 (sub_1C0005360.c)
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     sub_1C0009270 @ 0x1C0009270 (sub_1C0009270.c)
 *     sub_1C000F9CC @ 0x1C000F9CC (sub_1C000F9CC.c)
 *     sub_1C0012D14 @ 0x1C0012D14 (sub_1C0012D14.c)
 *     sub_1C00137E4 @ 0x1C00137E4 (sub_1C00137E4.c)
 *     sub_1C0020920 @ 0x1C0020920 (sub_1C0020920.c)
 *     sub_1C0020BA0 @ 0x1C0020BA0 (sub_1C0020BA0.c)
 */

void __fastcall sub_1C0003310(char *Context)
{
  char v2; // bp
  char v3; // si
  char v4; // di
  bool v5; // r14
  __int64 v6; // r12
  KIRQL v7; // al
  KIRQL v8; // r13
  int v9; // ecx
  int v10; // edx
  int v11; // r8d
  int v12; // edx
  int v13; // ecx

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = KeGetCurrentIrql() == 0;
  v6 = 0LL;
  sub_1C0004060();
  if ( *((_DWORD *)Context + 144) == 2 )
    sub_1C000F9CC(Context, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  *((_DWORD *)Context + 84) = 0;
  v8 = v7;
  KeSetEvent((PRKEVENT)Context + 13, 0, 0);
  v9 = *((_DWORD *)Context + 307);
  if ( (v9 & 4) != 0 )
  {
    v9 &= ~4u;
    *((_DWORD *)Context + 307) = v9;
    if ( v5 )
    {
      v3 = 1;
    }
    else
    {
      v9 |= 1u;
      *((_DWORD *)Context + 307) = v9;
    }
  }
  if ( (v9 & 8) != 0 )
  {
    v9 &= ~8u;
    v2 = 1;
    *((_DWORD *)Context + 307) = v9;
  }
  if ( (v9 & 0x10) != 0 )
  {
    *((_DWORD *)Context + 307) = v9 & 0xFFFFFFEF;
    if ( KeReadStateEvent((PRKEVENT)(Context + 416)) )
    {
      v6 = *((_QWORD *)Context + 154);
      v4 = 1;
      *((_QWORD *)Context + 154) = 0LL;
    }
    else
    {
      *((_DWORD *)Context + 307) |= 0x20u;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v8);
  if ( v3 && Context[1376] != 1 )
  {
    sub_1C0020BA0(Context + 904);
    sub_1C0005360(*((_QWORD *)Context + 171), v10, v11, 56);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 224, 0xFFFFFFFF) == 1 )
    {
      v13 = *((_DWORD *)Context + 214);
      if ( (unsigned int)(v13 - 2) <= 1 )
      {
        *((_DWORD *)Context + 214) = 1;
        LOBYTE(v12) = 4;
        sub_1C0005690(*((_QWORD *)Context + 171), v12, 7, 57, (__int64)&unk_1C0015288, *((_QWORD *)Context + 4), v13, 1);
        sub_1C0020920(Context, 0LL);
      }
    }
    KeReleaseMutex((PRKMUTEX)(Context + 904), 0);
  }
  if ( v2 )
  {
    if ( !Context[1362] || *((_DWORD *)Context + 144) == 2 )
      sub_1C0012D14(Context);
    else
      sub_1C00137E4(Context);
  }
  if ( v4 )
    sub_1C0009270(Context, v6);
}
