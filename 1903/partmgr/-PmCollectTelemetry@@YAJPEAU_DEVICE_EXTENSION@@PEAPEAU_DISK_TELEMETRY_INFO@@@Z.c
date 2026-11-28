/*
 * XREFs of ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0021644
 * Callers:
 *     PmSendTelemetry @ 0x1C001FE00 (PmSendTelemetry.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C84 (PmGetDriveLayoutEx.c)
 *     StRtlFindBestStorageDeviceId @ 0x1C0008258 (StRtlFindBestStorageDeviceId.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C0009478 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     memset @ 0x1C000B480 (memset.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C00215D0 (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C0021604 (--1PM_DISK@@UEAA@XZ.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z @ 0x1C0021DEC (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z.c)
 *     PmSendDeviceControl @ 0x1C0021FF4 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmCollectTelemetry(struct _DEVICE_EXTENSION *a1, struct _DISK_TELEMETRY_INFO **a2)
{
  const wchar_t *v4; // rcx
  char *PoolWithTag; // rax
  char *v6; // rbx
  _DWORD **v7; // rsi
  _DWORD *v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  char *v11; // rcx
  char *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  bool v17; // zf
  __int64 v18; // rcx
  int Sectors; // edi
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
  __int64 v32; // rsi
  __int64 BestStorageDeviceId; // rcx
  __int64 v34; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v35[228]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v36; // [rsp+134h] [rbp+34h]
  int v37; // [rsp+138h] [rbp+38h]
  __int64 v38; // [rsp+140h] [rbp+40h]
  _OWORD *v39; // [rsp+150h] [rbp+50h]

  PM_DISK::PM_DISK((PM_DISK *)v35);
  *a2 = 0LL;
  v4 = (const wchar_t *)*((_QWORD *)a1 + 44);
  v34 = 0LL;
  if ( v4
    && *((_QWORD *)a1 + 46)
    && !wcsncmp(v4, L"MSFT", 4uLL)
    && !wcsncmp(*((const wchar_t **)a1 + 46), L"XVSC", 4uLL) )
  {
    Sectors = -1073741637;
  }
  else
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x1A8uLL, 0x42546D50u);
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x1A8uLL);
      if ( (*((_DWORD *)a1 + 124) & 0x10) != 0 )
      {
        *((_QWORD *)v6 + 14) |= 0x10000uLL;
      }
      else
      {
        v7 = (_DWORD **)(v6 + 352);
        if ( (int)PmGetDriveLayoutEx(a1, (_QWORD *)v6 + 44) < 0 )
        {
          *((_DWORD *)v6 + 84) = *((_DWORD *)a1 + 224);
          *((_DWORD *)v6 + 85) = *((_DWORD *)a1 + 225);
        }
        else
        {
          v8 = *v7;
          *((_DWORD *)v6 + 84) = **v7;
          *((_DWORD *)v6 + 85) = v8[1];
          LODWORD(v8) = 144 * v8[1] + 48;
          *((_QWORD *)v6 + 14) |= 0x8000uLL;
          *((_DWORD *)v6 + 86) = (_DWORD)v8;
        }
      }
      *(_DWORD *)v6 = 3;
      *((_DWORD *)v6 + 1) = *((_DWORD *)a1 + 42);
      *((_DWORD *)v6 + 2) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 48LL);
      *((_DWORD *)v6 + 3) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL);
      v6[16] = *((_BYTE *)a1 + 588);
      *((_DWORD *)v6 + 5) = *((_DWORD *)a1 + 144);
      *((_DWORD *)v6 + 6) = *((_DWORD *)a1 + 145);
      *((_DWORD *)v6 + 7) = *((_DWORD *)a1 + 146);
      if ( (int)PM_DISK::Initialize((PM_DISK *)v35, *((PDEVICE_OBJECT *)a1 + 1)) >= 0 )
      {
        *((_DWORD *)v6 + 8) = v36;
        *((_QWORD *)v6 + 5) = v38 << v37;
      }
      v9 = 4LL;
      v10 = v6 + 56;
      *((_DWORD *)v6 + 12) = *(_DWORD *)(*((_QWORD *)a1 + 29) + 28LL);
      v11 = (char *)a1 + 344;
      do
      {
        *v10 = v11;
        v11 += 16;
        ++v10;
        --v9;
      }
      while ( v9 );
      *((_QWORD *)v6 + 11) = (char *)a1 + 432;
      v12 = (char *)&NullString;
      if ( *(_DWORD *)(*((_QWORD *)a1 + 29) + 28LL) != 15 )
        v12 = (char *)a1 + 432;
      *((_QWORD *)v6 + 12) = v12;
      *((_QWORD *)v6 + 13) = (char *)a1 + 448;
      *((_DWORD *)v6 + 30) = *((_DWORD *)a1 + 43);
      v13 = *(_QWORD *)&GUID_NULL.Data1;
      v14 = *(_QWORD *)GUID_NULL.Data4;
      v15 = *((_QWORD *)a1 + 23) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v15 )
        v15 = *((_QWORD *)a1 + 24) - *(_QWORD *)GUID_NULL.Data4;
      if ( v15 )
      {
        *((_QWORD *)v6 + 14) |= 1uLL;
        *(_OWORD *)(v6 + 124) = *(_OWORD *)((char *)a1 + 184);
        v14 = *(_QWORD *)GUID_NULL.Data4;
        v13 = *(_QWORD *)&GUID_NULL.Data1;
      }
      v16 = *((_QWORD *)a1 + 25) - v13;
      if ( !v16 )
        v16 = *((_QWORD *)a1 + 26) - v14;
      if ( v16 )
      {
        *((_QWORD *)v6 + 14) |= 2uLL;
        *(_OWORD *)(v6 + 140) = *(_OWORD *)((char *)a1 + 200);
      }
      v17 = *((_DWORD *)v6 + 12) == 16;
      *(_OWORD *)(v6 + 156) = *(_OWORD *)((char *)a1 + 216);
      if ( v17 )
        *(_OWORD *)(v6 + 172) = *(_OWORD *)(*((_QWORD *)a1 + 29) + 36LL);
      if ( *((_QWORD *)a1 + 30) )
      {
        *((_QWORD *)v6 + 14) |= 4uLL;
        v6[188] = *(_BYTE *)(*((_QWORD *)a1 + 30) + 8LL) & 1;
        v6[189] = *(_BYTE *)(*((_QWORD *)a1 + 30) + 9LL);
      }
      if ( *((_QWORD *)a1 + 31) )
      {
        *((_QWORD *)v6 + 14) |= 8uLL;
        v32 = *((_QWORD *)a1 + 31);
        BestStorageDeviceId = StRtlFindBestStorageDeviceId(v32);
        if ( BestStorageDeviceId || *(_DWORD *)(v32 + 8) && (BestStorageDeviceId = v32 + 12, v32 != -12) )
        {
          *((_DWORD *)v6 + 48) = *(_DWORD *)(v32 + 8);
          *((_DWORD *)v6 + 49) = *(_DWORD *)BestStorageDeviceId;
          *((_DWORD *)v6 + 50) = *(_DWORD *)(BestStorageDeviceId + 4);
          *((_DWORD *)v6 + 51) = *(_DWORD *)(BestStorageDeviceId + 12);
          *((_QWORD *)v6 + 26) = BestStorageDeviceId + 16;
          *((_DWORD *)v6 + 54) = *(unsigned __int16 *)(BestStorageDeviceId + 8);
        }
      }
      if ( *((_QWORD *)a1 + 32) )
      {
        *((_QWORD *)v6 + 14) |= 0x10uLL;
        *((_DWORD *)v6 + 55) = *(_DWORD *)(*((_QWORD *)a1 + 32) + 8LL);
        *((_DWORD *)v6 + 56) = *(_DWORD *)(*((_QWORD *)a1 + 32) + 12LL);
        *((_DWORD *)v6 + 57) = *(_DWORD *)(*((_QWORD *)a1 + 32) + 16LL);
        *((_DWORD *)v6 + 58) = *(_DWORD *)(*((_QWORD *)a1 + 32) + 20LL);
        v6[236] = *(_BYTE *)(*((_QWORD *)a1 + 32) + 24LL);
        v6[237] = *(_BYTE *)(*((_QWORD *)a1 + 32) + 25LL);
        v6[238] = *(_BYTE *)(*((_QWORD *)a1 + 32) + 26LL);
      }
      if ( *((_QWORD *)a1 + 33) )
      {
        *((_QWORD *)v6 + 14) |= 0x20uLL;
        *((_DWORD *)v6 + 60) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 16LL);
        *((_DWORD *)v6 + 61) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 20LL);
        *((_DWORD *)v6 + 62) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 24LL);
      }
      if ( *((_QWORD *)a1 + 34) )
      {
        *((_QWORD *)v6 + 14) |= 0x40uLL;
        v6[252] = *(_BYTE *)(*((_QWORD *)a1 + 34) + 8LL);
      }
      if ( *((_QWORD *)a1 + 35) )
      {
        *((_QWORD *)v6 + 14) |= 0x80uLL;
        v6[253] = *(_BYTE *)(*((_QWORD *)a1 + 35) + 8LL);
      }
      if ( *((_QWORD *)a1 + 36) )
      {
        *((_QWORD *)v6 + 14) |= 0x100uLL;
        v6[254] = *(_BYTE *)(*((_QWORD *)a1 + 36) + 8LL) & 1;
        *((_QWORD *)v6 + 32) = *(_QWORD *)(*((_QWORD *)a1 + 36) + 16LL);
        v18 = *((_QWORD *)a1 + 36);
        if ( (*(_BYTE *)(v18 + 8) & 0x20) != 0 )
          *((_QWORD *)v6 + 33) = *(_QWORD *)(v18 + 24);
      }
      if ( *((_QWORD *)a1 + 37) )
      {
        *((_QWORD *)v6 + 14) |= 0x200uLL;
        *((_DWORD *)v6 + 68) = *(_DWORD *)(*((_QWORD *)a1 + 37) + 12LL);
        *((_DWORD *)v6 + 69) = *(_DWORD *)(*((_QWORD *)a1 + 37) + 16LL);
        *((_DWORD *)v6 + 70) = *(_DWORD *)(*((_QWORD *)a1 + 37) + 20LL);
        *((_DWORD *)v6 + 71) = *(_DWORD *)(*((_QWORD *)a1 + 37) + 24LL);
        *((_DWORD *)v6 + 72) = *(_DWORD *)(*((_QWORD *)a1 + 37) + 28LL);
      }
      if ( *((_QWORD *)a1 + 39) )
      {
        *((_QWORD *)v6 + 14) |= 0x400uLL;
        v6[292] = *(_BYTE *)(*((_QWORD *)a1 + 39) + 72LL);
        *((_QWORD *)v6 + 37) = *(_QWORD *)(*((_QWORD *)a1 + 39) + 96LL) * *((unsigned int *)v6 + 8);
      }
      if ( *((_QWORD *)a1 + 40) )
      {
        *((_QWORD *)v6 + 14) |= 0x800uLL;
        *((_DWORD *)v6 + 76) = *(_DWORD *)(*((_QWORD *)a1 + 40) + 8LL);
        *((_DWORD *)v6 + 77) = *(_DWORD *)(*((_QWORD *)a1 + 40) + 12LL);
        *((_DWORD *)v6 + 78) = *(_DWORD *)(*((_QWORD *)a1 + 40) + 16LL);
      }
      if ( *((_QWORD *)a1 + 41) )
      {
        *((_QWORD *)v6 + 14) |= 0x1000uLL;
        *((_QWORD *)v6 + 40) = *((_QWORD *)a1 + 41) + 8LL;
      }
      if ( *((_QWORD *)a1 + 42) )
      {
        *((_QWORD *)v6 + 14) |= 0x2000uLL;
        *((_DWORD *)v6 + 82) = *(_DWORD *)(*((_QWORD *)a1 + 42) + 8LL);
      }
      Sectors = PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 2), 0x2D0C14u, 0LL, 0, &v34, 8u, 0);
      if ( Sectors < 0 )
      {
        Sectors = 0;
      }
      else
      {
        *((_QWORD *)v6 + 14) |= 0x4000uLL;
        v6[332] = BYTE6(v34);
      }
      if ( !*((_DWORD *)v6 + 84) && *((_QWORD *)v6 + 44) && v39 )
      {
        v21 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x200uLL, 0x42546D50u);
        *((_QWORD *)v6 + 45) = v21;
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
          *((_DWORD *)v6 + 92) = 512;
        }
        v25 = *((_QWORD *)v6 + 44);
        for ( i = 0; i < *(_DWORD *)(v25 + 4); ++i )
        {
          if ( i >= 4 )
            break;
          if ( *(_QWORD *)(v25 + 144LL * i + 64) )
          {
            v27 = *(_QWORD *)(v25 + 144LL * i + 56);
            if ( v36 )
              v27 /= (__int64)v36;
            Sectors = SC_DISK::ReadSectors((SC_DISK *)v35, 1, v27, 0LL);
            if ( Sectors >= 0 )
            {
              v28 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x200uLL, 0x42546D50u);
              *(_QWORD *)&v6[8 * i + 376] = v28;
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
                *(_DWORD *)&v6[4 * i + 408] = 512;
              }
            }
          }
          v25 = *((_QWORD *)v6 + 44);
        }
      }
      *a2 = (struct _DISK_TELEMETRY_INFO *)v6;
    }
    else
    {
      Sectors = -1073741670;
    }
  }
  PM_DISK::~PM_DISK((PM_DISK *)v35);
  return (unsigned int)Sectors;
}
