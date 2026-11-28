/*
 * XREFs of ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E9FC
 * Callers:
 *     PmSendTelemetry @ 0x1C001F1B0 (PmSendTelemetry.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001064 (PmGetDriveLayoutEx.c)
 *     StRtlFindBestStorageDeviceId @ 0x1C00064BC (StRtlFindBestStorageDeviceId.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C0007364 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z @ 0x1C000788C (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z.c)
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 *     memset @ 0x1C000A640 (memset.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C001E6A8 (--1PM_DISK@@UEAA@XZ.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C001E6E4 (--0PM_DISK@@QEAA@XZ.c)
 *     PmSendDeviceControl @ 0x1C001E844 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmCollectTelemetry(struct _DEVICE_EXTENSION *a1, struct _DISK_TELEMETRY_INFO **a2)
{
  const wchar_t *v4; // rcx
  int Sectors; // edi
  char *PoolWithTag; // rax
  char *v7; // rbx
  _DWORD **v8; // rsi
  _DWORD *v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  char *v13; // rax
  char *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // rsi
  __int64 BestStorageDeviceId; // rcx
  __int64 v20; // rcx
  _OWORD *v21; // rax
  _OWORD *v22; // rcx
  __int64 v23; // rdx
  __int128 v24; // xmm1
  __int64 v25; // rax
  unsigned int i; // esi
  __int64 v27; // rax
  _OWORD *v28; // rax
  _OWORD *v29; // rcx
  __int64 v30; // rdx
  __int128 v31; // xmm1
  __int64 v33; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v34[164]; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+F4h] [rbp-Ch]
  unsigned int v36; // [rsp+F8h] [rbp-8h]
  int v37; // [rsp+FCh] [rbp-4h]
  __int64 v38; // [rsp+100h] [rbp+0h]
  _OWORD *v39; // [rsp+110h] [rbp+10h]

  PM_DISK::PM_DISK((PM_DISK *)v34);
  v33 = 0LL;
  *a2 = 0LL;
  v4 = (const wchar_t *)*((_QWORD *)a1 + 45);
  if ( v4
    && *((_QWORD *)a1 + 47)
    && !wcsncmp(v4, L"MSFT", 4uLL)
    && !wcsncmp(*((const wchar_t **)a1 + 47), L"XVSC", 4uLL) )
  {
    Sectors = -1073741637;
  }
  else
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x1A8uLL, 0x42546D50u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x1A8uLL);
      if ( (*((_DWORD *)a1 + 126) & 0x10) != 0 )
      {
        *((_QWORD *)v7 + 14) |= 0x10000uLL;
      }
      else
      {
        v8 = (_DWORD **)(v7 + 352);
        if ( (int)PmGetDriveLayoutEx((KSPIN_LOCK *)a1, (_QWORD *)v7 + 44) < 0 )
        {
          *((_DWORD *)v7 + 84) = *((_DWORD *)a1 + 228);
          *((_DWORD *)v7 + 85) = *((_DWORD *)a1 + 229);
        }
        else
        {
          v9 = *v8;
          *((_DWORD *)v7 + 84) = **v8;
          *((_DWORD *)v7 + 85) = v9[1];
          LODWORD(v9) = 144 * v9[1] + 48;
          *((_QWORD *)v7 + 14) |= 0x8000uLL;
          *((_DWORD *)v7 + 86) = (_DWORD)v9;
        }
      }
      *(_DWORD *)v7 = 3;
      *((_DWORD *)v7 + 1) = *((_DWORD *)a1 + 44);
      *((_DWORD *)v7 + 2) = *(_DWORD *)(*((_QWORD *)a1 + 2) + 48LL);
      *((_DWORD *)v7 + 3) = *(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL);
      v7[16] = *((_BYTE *)a1 + 604);
      *((_DWORD *)v7 + 5) = *((_DWORD *)a1 + 148);
      *((_DWORD *)v7 + 6) = *((_DWORD *)a1 + 149);
      *((_DWORD *)v7 + 7) = *((_DWORD *)a1 + 150);
      if ( (int)PM_DISK::Initialize((PM_DISK *)v34, *((PDEVICE_OBJECT *)a1 + 2)) >= 0 )
      {
        *((_DWORD *)v7 + 8) = v35;
        *((_QWORD *)v7 + 5) = v38 << v37;
      }
      v10 = v7 + 56;
      v11 = 4LL;
      *((_DWORD *)v7 + 12) = *(_DWORD *)(*((_QWORD *)a1 + 30) + 28LL);
      v12 = 0LL;
      do
      {
        v13 = (char *)a1 + v12 + 352;
        v12 += 16LL;
        *v10++ = v13;
        --v11;
      }
      while ( v11 );
      *((_QWORD *)v7 + 11) = (char *)a1 + 440;
      v14 = (char *)&NullString;
      if ( *(_DWORD *)(*((_QWORD *)a1 + 30) + 28LL) != 15 )
        v14 = (char *)a1 + 440;
      *((_QWORD *)v7 + 12) = v14;
      *((_QWORD *)v7 + 13) = (char *)a1 + 456;
      *((_DWORD *)v7 + 30) = *((_DWORD *)a1 + 45);
      v15 = *(_QWORD *)&GUID_NULL.Data1;
      if ( *((_QWORD *)a1 + 24) != *(_QWORD *)&GUID_NULL.Data1
        || (v16 = *(_QWORD *)GUID_NULL.Data4, *((_QWORD *)a1 + 25) != *(_QWORD *)GUID_NULL.Data4) )
      {
        *((_QWORD *)v7 + 14) |= 1uLL;
        *(_OWORD *)(v7 + 124) = *((_OWORD *)a1 + 12);
        v16 = *(_QWORD *)GUID_NULL.Data4;
        v15 = *(_QWORD *)&GUID_NULL.Data1;
      }
      if ( *((_QWORD *)a1 + 26) != v15 || *((_QWORD *)a1 + 27) != v16 )
      {
        *((_QWORD *)v7 + 14) |= 2uLL;
        *(_OWORD *)(v7 + 140) = *((_OWORD *)a1 + 13);
      }
      v17 = *((_DWORD *)v7 + 12) == 16;
      *(_OWORD *)(v7 + 156) = *((_OWORD *)a1 + 14);
      if ( v17 )
        *(_OWORD *)(v7 + 172) = *(_OWORD *)(*((_QWORD *)a1 + 30) + 36LL);
      if ( *((_QWORD *)a1 + 31) )
      {
        *((_QWORD *)v7 + 14) |= 4uLL;
        v7[188] = *(_BYTE *)(*((_QWORD *)a1 + 31) + 8LL) & 1;
        v7[189] = *(_BYTE *)(*((_QWORD *)a1 + 31) + 9LL);
      }
      if ( *((_QWORD *)a1 + 32) )
      {
        *((_QWORD *)v7 + 14) |= 8uLL;
        v18 = *((_QWORD *)a1 + 32);
        BestStorageDeviceId = StRtlFindBestStorageDeviceId(v18);
        if ( BestStorageDeviceId || *(_DWORD *)(v18 + 8) && (BestStorageDeviceId = v18 + 12, v18 != -12) )
        {
          *((_DWORD *)v7 + 48) = *(_DWORD *)(v18 + 8);
          *((_DWORD *)v7 + 49) = *(_DWORD *)BestStorageDeviceId;
          *((_DWORD *)v7 + 50) = *(_DWORD *)(BestStorageDeviceId + 4);
          *((_DWORD *)v7 + 51) = *(_DWORD *)(BestStorageDeviceId + 12);
          *((_QWORD *)v7 + 26) = BestStorageDeviceId + 16;
          *((_DWORD *)v7 + 54) = *(unsigned __int16 *)(BestStorageDeviceId + 8);
        }
      }
      if ( *((_QWORD *)a1 + 33) )
      {
        *((_QWORD *)v7 + 14) |= 0x10uLL;
        *((_DWORD *)v7 + 55) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 8LL);
        *((_DWORD *)v7 + 56) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 12LL);
        *((_DWORD *)v7 + 57) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 16LL);
        *((_DWORD *)v7 + 58) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 20LL);
        v7[236] = *(_BYTE *)(*((_QWORD *)a1 + 33) + 24LL);
        v7[237] = *(_BYTE *)(*((_QWORD *)a1 + 33) + 25LL);
        v7[238] = *(_BYTE *)(*((_QWORD *)a1 + 33) + 26LL);
      }
      if ( *((_QWORD *)a1 + 34) )
      {
        *((_QWORD *)v7 + 14) |= 0x20uLL;
        *((_DWORD *)v7 + 60) = *(_DWORD *)(*((_QWORD *)a1 + 34) + 16LL);
        *((_DWORD *)v7 + 61) = *(_DWORD *)(*((_QWORD *)a1 + 34) + 20LL);
        *((_DWORD *)v7 + 62) = *(_DWORD *)(*((_QWORD *)a1 + 34) + 24LL);
      }
      if ( *((_QWORD *)a1 + 35) )
      {
        *((_QWORD *)v7 + 14) |= 0x40uLL;
        v7[252] = *(_BYTE *)(*((_QWORD *)a1 + 35) + 8LL);
      }
      if ( *((_QWORD *)a1 + 36) )
      {
        *((_QWORD *)v7 + 14) |= 0x80uLL;
        v7[253] = *(_BYTE *)(*((_QWORD *)a1 + 36) + 8LL);
      }
      if ( *((_QWORD *)a1 + 37) )
      {
        *((_QWORD *)v7 + 14) |= 0x100uLL;
        v7[254] = *(_BYTE *)(*((_QWORD *)a1 + 37) + 8LL) & 1;
        *((_QWORD *)v7 + 32) = *(_QWORD *)(*((_QWORD *)a1 + 37) + 16LL);
        v20 = *((_QWORD *)a1 + 37);
        if ( (*(_BYTE *)(v20 + 8) & 0x20) != 0 )
          *((_QWORD *)v7 + 33) = *(_QWORD *)(v20 + 24);
      }
      if ( *((_QWORD *)a1 + 38) )
      {
        *((_QWORD *)v7 + 14) |= 0x200uLL;
        *((_DWORD *)v7 + 68) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 12LL);
        *((_DWORD *)v7 + 69) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 16LL);
        *((_DWORD *)v7 + 70) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 20LL);
        *((_DWORD *)v7 + 71) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 24LL);
        *((_DWORD *)v7 + 72) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 28LL);
      }
      if ( *((_QWORD *)a1 + 40) )
      {
        *((_QWORD *)v7 + 14) |= 0x400uLL;
        v7[292] = *(_BYTE *)(*((_QWORD *)a1 + 40) + 72LL);
        *((_QWORD *)v7 + 37) = *(_QWORD *)(*((_QWORD *)a1 + 40) + 96LL) * *((unsigned int *)v7 + 8);
      }
      if ( *((_QWORD *)a1 + 41) )
      {
        *((_QWORD *)v7 + 14) |= 0x800uLL;
        *((_DWORD *)v7 + 76) = *(_DWORD *)(*((_QWORD *)a1 + 41) + 8LL);
        *((_DWORD *)v7 + 77) = *(_DWORD *)(*((_QWORD *)a1 + 41) + 12LL);
        *((_DWORD *)v7 + 78) = *(_DWORD *)(*((_QWORD *)a1 + 41) + 16LL);
      }
      if ( *((_QWORD *)a1 + 42) )
      {
        *((_QWORD *)v7 + 14) |= 0x1000uLL;
        *((_QWORD *)v7 + 40) = *((_QWORD *)a1 + 42) + 8LL;
      }
      if ( *((_QWORD *)a1 + 43) )
      {
        *((_QWORD *)v7 + 14) |= 0x2000uLL;
        *((_DWORD *)v7 + 82) = *(_DWORD *)(*((_QWORD *)a1 + 43) + 8LL);
      }
      Sectors = PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 3), 0x2D0C14u, 0LL, 0, &v33, 8u, 0);
      if ( Sectors < 0 )
      {
        Sectors = 0;
      }
      else
      {
        *((_QWORD *)v7 + 14) |= 0x4000uLL;
        v7[332] = BYTE6(v33);
      }
      if ( !*((_DWORD *)v7 + 84) && *((_QWORD *)v7 + 44) && v39 )
      {
        v21 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x200uLL, 0x42546D50u);
        *((_QWORD *)v7 + 45) = v21;
        if ( v21 )
        {
          v22 = v39;
          v23 = 4LL;
          do
          {
            *v21 = *v22;
            v21[1] = v22[1];
            v21[2] = v22[2];
            v21[3] = v22[3];
            v21[4] = v22[4];
            v21[5] = v22[5];
            v21[6] = v22[6];
            v21 += 8;
            v24 = v22[7];
            v22 += 8;
            *(v21 - 1) = v24;
            --v23;
          }
          while ( v23 );
          *((_DWORD *)v7 + 92) = 512;
        }
        v25 = *((_QWORD *)v7 + 44);
        for ( i = 0; i < *(_DWORD *)(v25 + 4); ++i )
        {
          if ( i >= 4 )
            break;
          if ( *(_QWORD *)(v25 + 144LL * i + 64) )
          {
            v27 = *(_QWORD *)(v25 + 144LL * i + 56);
            if ( v36 )
              v27 /= (__int64)v36;
            Sectors = SC_DISK::ReadSectors((SC_DISK *)v34, 1, v27, 0LL);
            if ( Sectors >= 0 )
            {
              v28 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x200uLL, 0x42546D50u);
              *(_QWORD *)&v7[8 * i + 376] = v28;
              if ( v28 )
              {
                v29 = v39;
                v30 = 4LL;
                do
                {
                  *v28 = *v29;
                  v28[1] = v29[1];
                  v28[2] = v29[2];
                  v28[3] = v29[3];
                  v28[4] = v29[4];
                  v28[5] = v29[5];
                  v28[6] = v29[6];
                  v28 += 8;
                  v31 = v29[7];
                  v29 += 8;
                  *(v28 - 1) = v31;
                  --v30;
                }
                while ( v30 );
                *(_DWORD *)&v7[4 * i + 408] = 512;
              }
            }
          }
          v25 = *((_QWORD *)v7 + 44);
        }
      }
      *a2 = (struct _DISK_TELEMETRY_INFO *)v7;
    }
    else
    {
      Sectors = -1073741670;
    }
  }
  PM_DISK::~PM_DISK((PM_DISK *)v34);
  return (unsigned int)Sectors;
}
