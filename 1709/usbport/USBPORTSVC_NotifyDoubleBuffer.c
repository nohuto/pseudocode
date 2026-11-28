/*
 * XREFs of USBPORTSVC_NotifyDoubleBuffer @ 0x1C0036470
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 *     memset @ 0x1C0027A00 (memset.c)
 */

void __fastcall USBPORTSVC_NotifyDoubleBuffer(__int64 a1, __int64 a2, const void *a3, unsigned int a4)
{
  __int64 v4; // rbx
  size_t v5; // rbp
  __int64 v8; // r14
  __int64 v9; // r10
  __int64 v10; // rcx
  ULONG_PTR v11; // rsi
  _QWORD *v12; // rbx
  unsigned int v13; // ecx
  signed int v14; // edx
  unsigned int v15; // r15d
  _QWORD *PoolWithTag; // rax
  _QWORD *v17; // rdi
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 *v22; // rdi
  __int64 v23; // rax
  __int64 **v24; // rcx
  _QWORD *v25; // [rsp+50h] [rbp+8h]

  v4 = a1 - 7168;
  v5 = a4;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v8 = *(_QWORD *)(v4 + 16);
  v9 = *(_QWORD *)(v8 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_DWORD *)v10 = 1650741070;
    *(_QWORD *)(v10 + 24) = a2;
  }
  v11 = a2 - 352;
  USBPORT_AssertSig(v11, *(_DWORD *)(v11 + 48), 0x43787254u);
  if ( *(_DWORD *)(v11 + 128) != 2 )
  {
    v12 = 0LL;
    v13 = -1;
    v25 = 0LL;
    if ( (unsigned int)v5 < 0xFFFFFFC0 )
      v13 = v5 + 64;
    v14 = (unsigned int)v5 >= 0xFFFFFFC0 ? 0xC0000095 : 0;
    if ( (unsigned int)(v5 + 64) >= 0x40 )
    {
      v25 = 0LL;
      if ( v13 )
      {
        v15 = v13;
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v13, 0x70627375u);
        v17 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v15);
          v12 = v17;
          v14 = 0;
          v25 = v17;
        }
        else
        {
          v14 = -1073741670;
        }
      }
      else
      {
        v14 = -1073741811;
      }
      v18 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v12 = v25;
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_QWORD *)(v19 + 16) = 0LL;
        *(_QWORD *)(v19 + 24) = 0LL;
        *(_DWORD *)v19 = 1093362276;
        *(_QWORD *)(v19 + 8) = v14;
      }
    }
    v20 = *(_QWORD *)(v8 + 64);
    if ( *(_QWORD *)(v20 + 40) )
    {
      v12 = v25;
      v21 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v21 = 724263524;
      *(_QWORD *)(v21 + 8) = a3;
      *(_QWORD *)(v21 + 16) = v5;
      *(_QWORD *)(v21 + 24) = v11;
    }
    if ( v14 >= 0 && v12 )
    {
      *(_DWORD *)v12 = 1111651189;
      v12[3] = a3;
      *((_DWORD *)v12 + 8) = v5;
      v12[5] = v12 + 8;
      memmove(v12 + 8, a3, v5);
      if ( *(_DWORD *)(v11 + 52) == 2 )
      {
        USBPORT_AssertSig(*(_QWORD *)(v11 + 432), *(_DWORD *)(*(_QWORD *)(v11 + 432) + 48LL), 0x43787254u);
        v22 = v12 + 1;
        v23 = *(_QWORD *)(v11 + 432) + 400LL;
        v24 = *(__int64 ***)(*(_QWORD *)(v11 + 432) + 408LL);
        if ( *v24 != (__int64 *)v23 )
          __fastfail(3u);
      }
      else
      {
        v23 = v11 + 400;
        v22 = v12 + 1;
        v24 = *(__int64 ***)(v11 + 408);
        if ( *v24 != (__int64 *)(v11 + 400) )
          __fastfail(3u);
      }
      *v22 = v23;
      v22[1] = (__int64)v24;
      *v24 = v22;
      *(_QWORD *)(v23 + 8) = v22;
    }
  }
}
