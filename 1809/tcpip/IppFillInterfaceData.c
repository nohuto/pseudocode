/*
 * XREFs of IppFillInterfaceData @ 0x1C0089E40
 * Callers:
 *     IpGetAllInterfaceParameters @ 0x1C00896D0 (IpGetAllInterfaceParameters.c)
 *     IpEnumerateAllInterfaces @ 0x1C0089980 (IpEnumerateAllInterfaces.c)
 * Callees:
 *     <none>
 */

void __fastcall IppFillInterfaceData(_DWORD **a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  volatile signed __int32 *v6; // rsi
  KIRQL v10; // bp
  int v11; // esi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // eax
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  __int64 v34; // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  int v37; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v6 = (volatile signed __int32 *)(a1 + 48);
  v10 = KfRaiseIrql(2u);
  _InterlockedIncrement(v6 + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v6) )
  {
    _InterlockedDecrement(v6 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &LockHandle);
    _InterlockedIncrement(v6 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( a2 )
    *a2 = a1[2];
  v11 = 0;
  if ( a3 )
  {
    *(_BYTE *)a3 = ((_BYTE)a1[50] & 2) != 0;
    *(_BYTE *)(a3 + 1) = ((_BYTE)a1[50] & 0x10) != 0;
    *(_BYTE *)(a3 + 229) = (*((_BYTE *)a1 + 404) & 0x20) != 0;
    *(_BYTE *)(a3 + 2) = (*((_BYTE *)a1 + 402) & 8) != 0;
    *(_BYTE *)(a3 + 3) = ((_BYTE)a1[50] & 0x20) != 0;
    *(_BYTE *)(a3 + 4) = ((_BYTE)a1[50] & 0x40) != 0;
    *(_BYTE *)(a3 + 5) = *((_BYTE *)a1 + 400) >> 7;
    *(_BYTE *)(a3 + 6) = (*((_BYTE *)a1 + 401) & 0x20) != 0;
    *(_BYTE *)(a3 + 7) = *((_BYTE *)a1 + 401) >> 7;
    *(_BYTE *)(a3 + 8) = (*((_BYTE *)a1 + 401) & 0x40) != 0;
    *(_BYTE *)(a3 + 9) = (*((_BYTE *)a1 + 401) & 0x10) != 0;
    *(_BYTE *)(a3 + 10) = *((_BYTE *)a1 + 401) & 1;
    *(_BYTE *)(a3 + 11) = (*((_BYTE *)a1 + 401) & 2) != 0;
    *(_BYTE *)(a3 + 12) = ((_BYTE)a1[50] & 8) != 0;
    v12 = *((_DWORD *)a1 + 12);
    switch ( v12 )
    {
      case 3:
        *(_DWORD *)(a3 + 16) = 2;
        break;
      case 1:
        *(_DWORD *)(a3 + 16) = 0;
        break;
      case 2:
        *(_DWORD *)(a3 + 16) = 1;
        break;
      default:
        *(_DWORD *)(a3 + 16) = -1;
        break;
    }
    *(_DWORD *)(a3 + 168) = *((_DWORD *)a1 + 228);
    *(_DWORD *)(a3 + 188) = *((_DWORD *)a1 + 229);
    *(_OWORD *)(a3 + 192) = *((_OWORD *)a1 + 56);
    *(_DWORD *)(a3 + 20) = *((_DWORD *)a1 + 104);
    *(_DWORD *)(a3 + 24) = (2 * (*((_BYTE *)a1 + 402) & 1)) | (*((unsigned __int8 *)a1 + 402) >> 1) & 1;
    *(_DWORD *)(a3 + 28) = *((_DWORD *)a1 + 102);
    *(_DWORD *)(a3 + 32) = *((_DWORD *)a1 + 110);
    *(_DWORD *)(a3 + 36) = 500 * *((_DWORD *)a1 + 112);
    v13 = *((_DWORD *)a1 + 113);
    if ( v13 == -1 )
      v14 = -1;
    else
      v14 = 500 * v13;
    *(_DWORD *)(a3 + 40) = v14;
    *(_DWORD *)(a3 + 44) = *((_DWORD *)a1 + 123);
    *(_DWORD *)(a3 + 216) = 500 * *((_DWORD *)a1 + 125);
    *(_DWORD *)(a3 + 48) = *((_DWORD *)a1 + 134);
    *(_DWORD *)(a3 + 52) = 500 * *((_DWORD *)a1 + 135);
    *(_DWORD *)(a3 + 120) = *((_DWORD *)a1 + 94);
    *(_DWORD *)(a3 + 124) = *((unsigned __int8 *)a1 + 458);
    *(_DWORD *)(a3 + 128) = *((unsigned __int8 *)a1 + 457);
    *(_DWORD *)(a3 + 132) = *((unsigned __int8 *)a1 + 456);
    *(_BYTE *)(a3 + 152) = *((_BYTE *)a1 + 403) & 1;
    *(_BYTE *)(a3 + 165) = (*((_BYTE *)a1 + 403) & 0x10) != 0;
    *(_BYTE *)(a3 + 221) = *((_BYTE *)a1 + 422);
    v15 = *((_DWORD *)a1 + 193) >> 1;
    if ( *((_DWORD *)a1 + 193) == -1 )
      v15 = -1;
    v16 = 0LL;
    *(_DWORD *)(a3 + 156) = v15;
    *(_BYTE *)(a3 + 160) = (*((_BYTE *)a1 + 403) & 2) != 0;
    *(_OWORD *)(a3 + 136) = *(_OWORD *)((char *)a1 + 548);
    *(_BYTE *)(a3 + 161) = (*((_BYTE *)a1 + 403) & 8) != 0;
    *(_QWORD *)(a3 + 176) = a1[9];
    *(_BYTE *)(a3 + 162) = (*((_BYTE *)a1 + 420) & 8) != 0;
    *(_BYTE *)(a3 + 163) = (*((_BYTE *)a1 + 420) & 2) != 0;
    *(_DWORD *)(a3 + 184) = (*((unsigned __int8 *)a1 + 403) >> 5) & 3;
    *(_DWORD *)(a3 + 208) = *((_DWORD *)a1 + 103);
    *(_BYTE *)(a3 + 212) = *((_BYTE *)a1 + 403) >> 7;
    *(_DWORD *)(a3 + 224) = *((_DWORD *)a1 + 246);
    *(_BYTE *)(a3 + 230) = (*((_BYTE *)a1 + 404) & 0x40) != 0;
    *(_BYTE *)(a3 + 231) = *((_BYTE *)a1 + 404) >> 7;
    *(_BYTE *)(a3 + 232) = *((_BYTE *)a1 + 405) & 1;
    v17 = 0;
    do
    {
      if ( v16 == 14 )
      {
        v18 = 0;
      }
      else if ( v16 <= 1 )
      {
        v18 = *((_DWORD *)a1 + 2);
      }
      else if ( v16 >= 14 )
      {
        v18 = **a1;
      }
      else
      {
        v18 = (__int64)a1[(unsigned __int64)v16 / 2 + 96] & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 56) = v18;
      if ( v17 == 13 )
      {
        v19 = 0;
      }
      else if ( v17 < 1 )
      {
        v19 = *((_DWORD *)a1 + 2);
      }
      else if ( v17 + 1 >= 14 )
      {
        v19 = **a1;
      }
      else
      {
        v19 = HIDWORD(a1[(unsigned __int64)v16 / 2 + 96]) & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 60) = v19;
      if ( v17 == 12 )
      {
        v20 = 0;
      }
      else if ( v17 + 2 <= 1 )
      {
        v20 = *((_DWORD *)a1 + 2);
      }
      else if ( v17 + 2 >= 14 )
      {
        v20 = **a1;
      }
      else
      {
        v20 = (__int64)a1[(unsigned __int64)v16 / 2 + 97] & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 64) = v20;
      if ( v17 == 11 )
      {
        v21 = 0;
      }
      else if ( v17 + 3 <= 1 )
      {
        v21 = *((_DWORD *)a1 + 2);
      }
      else if ( v17 + 3 >= 14 )
      {
        v21 = **a1;
      }
      else
      {
        v21 = HIDWORD(a1[(unsigned __int64)v16 / 2 + 97]) & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 68) = v21;
      if ( v17 == 10 )
      {
        v22 = 0;
      }
      else if ( v17 + 4 <= 1 )
      {
        v22 = *((_DWORD *)a1 + 2);
      }
      else if ( v17 + 4 >= 14 )
      {
        v22 = **a1;
      }
      else
      {
        v22 = (__int64)a1[(unsigned __int64)v16 / 2 + 98] & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 72) = v22;
      if ( v17 == 9 )
      {
        v23 = 0;
      }
      else if ( v17 + 5 <= 1 )
      {
        v23 = *((_DWORD *)a1 + 2);
      }
      else if ( v17 + 5 >= 14 )
      {
        v23 = **a1;
      }
      else
      {
        v23 = HIDWORD(a1[(unsigned __int64)v16 / 2 + 98]) & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 76) = v23;
      if ( v17 == 8 )
      {
        v24 = 0;
      }
      else if ( v17 + 6 <= 1 )
      {
        v24 = *((_DWORD *)a1 + 2);
      }
      else if ( v17 + 6 >= 14 )
      {
        v24 = **a1;
      }
      else
      {
        v24 = (__int64)a1[(unsigned __int64)v16 / 2 + 99] & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 80) = v24;
      if ( v17 == 7 )
      {
        v25 = 0;
      }
      else if ( v17 + 7 <= 1 )
      {
        v25 = *((_DWORD *)a1 + 2);
      }
      else if ( v17 + 7 >= 14 )
      {
        v25 = **a1;
      }
      else
      {
        v25 = HIDWORD(a1[(unsigned __int64)v16 / 2 + 99]) & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 84) = v25;
      if ( v17 == 6 )
      {
        v26 = 0;
      }
      else if ( v17 + 8 <= 1 )
      {
        v26 = *((_DWORD *)a1 + 2);
      }
      else if ( v17 + 8 >= 14 )
      {
        v26 = **a1;
      }
      else
      {
        v26 = (__int64)a1[(unsigned __int64)v16 / 2 + 100] & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 88) = v26;
      if ( v17 == 5 )
      {
        v27 = 0;
      }
      else if ( v17 + 9 <= 1 )
      {
        v27 = *((_DWORD *)a1 + 2);
      }
      else if ( v17 + 9 >= 14 )
      {
        v27 = **a1;
      }
      else
      {
        v27 = HIDWORD(a1[(unsigned __int64)v16 / 2 + 100]) & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 92) = v27;
      if ( v17 == 4 )
      {
        v28 = 0;
      }
      else if ( v17 + 10 <= 1 )
      {
        v28 = *((_DWORD *)a1 + 2);
      }
      else if ( v17 + 10 >= 14 )
      {
        v28 = **a1;
      }
      else
      {
        v28 = (__int64)a1[(unsigned __int64)v16 / 2 + 101] & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 96) = v28;
      if ( v17 == 3 )
      {
        v29 = 0;
      }
      else if ( v17 + 11 <= 1 )
      {
        v29 = *((_DWORD *)a1 + 2);
      }
      else if ( v17 + 11 >= 14 )
      {
        v29 = **a1;
      }
      else
      {
        v29 = HIDWORD(a1[(unsigned __int64)v16 / 2 + 101]) & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 100) = v29;
      if ( v17 == 2 )
      {
        v30 = 0;
      }
      else if ( v17 + 12 <= 1 )
      {
        v30 = *((_DWORD *)a1 + 2);
      }
      else if ( v17 + 12 >= 14 )
      {
        v30 = **a1;
      }
      else
      {
        v30 = (__int64)a1[(unsigned __int64)v16 / 2 + 102] & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 104) = v30;
      if ( v17 == 1 )
      {
        v31 = 0;
      }
      else if ( v17 + 13 <= 1 )
      {
        v31 = *((_DWORD *)a1 + 2);
      }
      else if ( v17 + 13 >= 14 )
      {
        v31 = **a1;
      }
      else
      {
        v31 = HIDWORD(a1[(unsigned __int64)v16 / 2 + 102]) & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 108) = v31;
      if ( v17 )
      {
        if ( v17 + 14 <= 1 )
        {
          v32 = *((_DWORD *)a1 + 2);
        }
        else if ( v17 + 14 >= 14 )
        {
          v32 = **a1;
        }
        else
        {
          v32 = (__int64)a1[(unsigned __int64)v16 / 2 + 103] & 0xFFFFFFF;
        }
      }
      else
      {
        v32 = 0;
      }
      *(_DWORD *)(a3 + 4 * v16 + 112) = v32;
      if ( v17 == -1 )
      {
        v33 = 0;
      }
      else if ( v17 + 15 <= 1 )
      {
        v33 = *((_DWORD *)a1 + 2);
      }
      else if ( v17 + 15 >= 14 )
      {
        v33 = **a1;
      }
      else
      {
        v33 = HIDWORD(a1[(unsigned __int64)v16 / 2 + 103]) & 0xFFFFFFF;
      }
      *(_DWORD *)(a3 + 4 * v16 + 116) = v33;
      v17 += 16;
      v16 += 16LL;
    }
    while ( v16 < 16 );
  }
  if ( a4 )
  {
    *(_DWORD *)a4 = *((_DWORD *)a1 + 2);
    *(_DWORD *)(a4 + 4) = **a1;
    if ( ExGetPreviousMode() == 1 )
      v34 = 0LL;
    else
      v34 = *((_QWORD *)a1[5] + 7);
    *(_QWORD *)(a4 + 24) = v34;
    *(_BYTE *)(a4 + 8) = (a1[5][9] & 0x400) != 0;
    *(_DWORD *)(a4 + 12) = 500 * *((_DWORD *)a1 + 111);
    *(_DWORD *)(a4 + 16) = *((_DWORD *)a1 + 8);
    v35 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v36 = (v35 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v35) >> 1)) >> 8;
    v37 = *((_DWORD *)a1 + 190) - v36;
    if ( v37 )
      v11 = 500 * (v37 - v36);
    *(_DWORD *)(a4 + 20) = v11;
    *(_BYTE *)(a4 + 32) = *((_BYTE *)a1 + 120);
    *(_BYTE *)(a4 + 33) = *((_BYTE *)a1 + 121);
    *(_OWORD *)(a4 + 40) = *(_OWORD *)(a1 + 115);
    *(_OWORD *)(a4 + 56) = *(_OWORD *)(a1 + 117);
    *(_OWORD *)(a4 + 72) = *(_OWORD *)(a1 + 119);
  }
  if ( a5 )
  {
    *(_BYTE *)a5 = (a1[5][9] & 0x10) != 0;
    *(_BYTE *)(a5 + 1) = (a1[5][9] & 0x20) != 0;
    *(_BYTE *)(a5 + 2) = (a1[5][9] & 2) != 0;
    *(_DWORD *)(a5 + 4) = a1[5][5];
    *(_DWORD *)(a5 + 8) = a1[5][6];
    *(_QWORD *)(a5 + 16) = *((_QWORD *)a1[5] + 8);
    *(_DWORD *)(a5 + 24) = *((_DWORD *)a1 + 245);
  }
  _InterlockedDecrement((volatile signed __int32 *)a1 + 98);
  KeLowerIrql(v10);
}
