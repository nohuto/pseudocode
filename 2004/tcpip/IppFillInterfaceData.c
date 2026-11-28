/*
 * XREFs of IppFillInterfaceData @ 0x1C007585C
 * Callers:
 *     IpGetAllInterfaceParameters @ 0x1C00750B0 (IpGetAllInterfaceParameters.c)
 *     IpEnumerateAllInterfaces @ 0x1C0075390 (IpEnumerateAllInterfaces.c)
 * Callees:
 *     <none>
 */

void __fastcall IppFillInterfaceData(_DWORD **a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  volatile signed __int32 *v6; // rbp
  KIRQL v10; // r15
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  __int64 i; // rcx
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  int v22; // eax
  int v23; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v6 = (volatile signed __int32 *)(a1 + 49);
  v10 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(v6 + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v6) )
  {
    _InterlockedDecrement(v6 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &LockHandle);
    _InterlockedAdd(v6 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( a2 )
    *a2 = a1[2];
  if ( a3 )
  {
    *(_BYTE *)a3 = ((_BYTE)a1[51] & 2) != 0;
    *(_BYTE *)(a3 + 1) = ((_BYTE)a1[51] & 0x10) != 0;
    *(_BYTE *)(a3 + 229) = (*((_BYTE *)a1 + 412) & 0x20) != 0;
    *(_BYTE *)(a3 + 2) = (*((_BYTE *)a1 + 410) & 8) != 0;
    *(_BYTE *)(a3 + 3) = ((_BYTE)a1[51] & 0x20) != 0;
    *(_BYTE *)(a3 + 4) = ((_BYTE)a1[51] & 0x40) != 0;
    *(_BYTE *)(a3 + 5) = *((_BYTE *)a1 + 408) >> 7;
    *(_BYTE *)(a3 + 6) = (*((_BYTE *)a1 + 409) & 0x20) != 0;
    *(_BYTE *)(a3 + 7) = *((_BYTE *)a1 + 409) >> 7;
    *(_BYTE *)(a3 + 8) = (*((_BYTE *)a1 + 409) & 0x40) != 0;
    *(_BYTE *)(a3 + 9) = (*((_BYTE *)a1 + 409) & 0x10) != 0;
    *(_BYTE *)(a3 + 10) = *((_BYTE *)a1 + 409) & 1;
    *(_BYTE *)(a3 + 11) = (*((_BYTE *)a1 + 409) & 2) != 0;
    *(_BYTE *)(a3 + 12) = ((_BYTE)a1[51] & 8) != 0;
    v11 = *((_DWORD *)a1 + 14);
    if ( v11 == 3 )
    {
      *(_DWORD *)(a3 + 16) = 2;
    }
    else if ( v11 == 1 )
    {
      *(_DWORD *)(a3 + 16) = 0;
    }
    else
    {
      v12 = -1;
      if ( v11 == 2 )
        v12 = 1;
      *(_DWORD *)(a3 + 16) = v12;
    }
    *(_DWORD *)(a3 + 168) = *((_DWORD *)a1 + 236);
    *(_DWORD *)(a3 + 188) = *((_DWORD *)a1 + 237);
    *(_OWORD *)(a3 + 192) = *((_OWORD *)a1 + 58);
    *(_DWORD *)(a3 + 20) = *((_DWORD *)a1 + 106);
    *(_DWORD *)(a3 + 24) = (2 * (*((_BYTE *)a1 + 410) & 1)) | (*((unsigned __int8 *)a1 + 410) >> 1) & 1;
    v13 = -1;
    *(_DWORD *)(a3 + 28) = *((_DWORD *)a1 + 104);
    *(_DWORD *)(a3 + 32) = *((_DWORD *)a1 + 112);
    *(_DWORD *)(a3 + 36) = 500 * *((_DWORD *)a1 + 114);
    v14 = *((_DWORD *)a1 + 115);
    if ( v14 == -1 )
      v15 = -1;
    else
      v15 = 500 * v14;
    *(_DWORD *)(a3 + 40) = v15;
    *(_DWORD *)(a3 + 44) = *((_DWORD *)a1 + 125);
    *(_DWORD *)(a3 + 216) = 500 * *((_DWORD *)a1 + 127);
    *(_DWORD *)(a3 + 48) = *((_DWORD *)a1 + 136);
    *(_DWORD *)(a3 + 52) = 500 * *((_DWORD *)a1 + 137);
    *(_DWORD *)(a3 + 120) = *((_DWORD *)a1 + 96);
    *(_DWORD *)(a3 + 124) = *((unsigned __int8 *)a1 + 466);
    *(_DWORD *)(a3 + 128) = *((unsigned __int8 *)a1 + 465);
    *(_DWORD *)(a3 + 132) = *((unsigned __int8 *)a1 + 464);
    *(_BYTE *)(a3 + 152) = *((_BYTE *)a1 + 411) & 1;
    *(_BYTE *)(a3 + 165) = (*((_BYTE *)a1 + 411) & 0x10) != 0;
    *(_BYTE *)(a3 + 221) = *((_BYTE *)a1 + 430);
    v16 = *((_DWORD *)a1 + 195);
    if ( v16 != -1 )
      v13 = v16 >> 1;
    *(_DWORD *)(a3 + 156) = v13;
    *(_BYTE *)(a3 + 160) = (*((_BYTE *)a1 + 411) & 2) != 0;
    *(_OWORD *)(a3 + 136) = *(_OWORD *)((char *)a1 + 556);
    *(_BYTE *)(a3 + 161) = (*((_BYTE *)a1 + 411) & 8) != 0;
    *(_QWORD *)(a3 + 176) = a1[10];
    *(_BYTE *)(a3 + 162) = (*((_BYTE *)a1 + 428) & 8) != 0;
    *(_BYTE *)(a3 + 163) = (*((_BYTE *)a1 + 428) & 2) != 0;
    *(_DWORD *)(a3 + 184) = (*((unsigned __int8 *)a1 + 411) >> 5) & 3;
    *(_DWORD *)(a3 + 208) = *((_DWORD *)a1 + 105);
    *(_BYTE *)(a3 + 212) = *((_BYTE *)a1 + 411) >> 7;
    *(_DWORD *)(a3 + 224) = *((_DWORD *)a1 + 254);
    *(_BYTE *)(a3 + 230) = (*((_BYTE *)a1 + 412) & 0x40) != 0;
    *(_BYTE *)(a3 + 231) = *((_BYTE *)a1 + 412) >> 7;
    *(_BYTE *)(a3 + 232) = *((_BYTE *)a1 + 413) & 1;
    *(_BYTE *)(a3 + 233) = (*((_BYTE *)a1 + 413) & 2) != 0;
    *(_BYTE *)(a3 + 234) = (*((_BYTE *)a1 + 413) & 4) != 0;
    for ( i = 0LL; i < 16; ++i )
    {
      if ( i == 14 )
      {
        v18 = 0;
      }
      else if ( i <= 1 )
      {
        v18 = *((_DWORD *)a1 + 2);
      }
      else if ( i >= 14 )
      {
        v18 = **a1;
      }
      else
      {
        v18 = *((_DWORD *)a1 + i + 194) & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * i + 56) = v18;
    }
  }
  if ( a4 )
  {
    *(_DWORD *)a4 = *((_DWORD *)a1 + 2);
    *(_DWORD *)(a4 + 4) = **a1;
    if ( ExGetPreviousMode() == 1 )
      v19 = 0LL;
    else
      v19 = *((_QWORD *)a1[6] + 7);
    *(_QWORD *)(a4 + 24) = v19;
    *(_BYTE *)(a4 + 8) = (a1[6][9] & 0x400) != 0;
    *(_DWORD *)(a4 + 12) = 500 * *((_DWORD *)a1 + 113);
    *(_DWORD *)(a4 + 16) = *((_DWORD *)a1 + 10);
    v20 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v21 = (v20 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v20) >> 1)) >> 8;
    v22 = *((_DWORD *)a1 + 192) - v21;
    if ( v22 )
      v23 = 500 * (v22 - v21);
    else
      v23 = 0;
    *(_DWORD *)(a4 + 20) = v23;
    *(_BYTE *)(a4 + 32) = *((_BYTE *)a1 + 128);
    *(_BYTE *)(a4 + 33) = *((_BYTE *)a1 + 129);
    *(_OWORD *)(a4 + 40) = *(_OWORD *)(a1 + 119);
    *(_OWORD *)(a4 + 56) = *(_OWORD *)(a1 + 121);
    *(_OWORD *)(a4 + 72) = *(_OWORD *)(a1 + 123);
  }
  if ( a5 )
  {
    *(_BYTE *)a5 = (a1[6][9] & 0x10) != 0;
    *(_BYTE *)(a5 + 1) = (a1[6][9] & 0x20) != 0;
    *(_BYTE *)(a5 + 2) = (a1[6][9] & 2) != 0;
    *(_DWORD *)(a5 + 4) = a1[6][5];
    *(_DWORD *)(a5 + 8) = a1[6][6];
    *(_QWORD *)(a5 + 16) = *((_QWORD *)a1[6] + 8);
    *(_DWORD *)(a5 + 24) = *((_DWORD *)a1 + 253);
  }
  _InterlockedDecrement((volatile signed __int32 *)a1 + 100);
  KeLowerIrql(v10);
}
