/*
 * XREFs of ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C00208F4
 * Callers:
 *     PmSendTelemetry @ 0x1C001F178 (PmSendTelemetry.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C60 (PmGetDriveLayoutEx.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C0009208 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z @ 0x1C000924C (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z.c)
 *     StRtlFindBestStorageDeviceId @ 0x1C0009DCC (StRtlFindBestStorageDeviceId.c)
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 *     memset @ 0x1C000B940 (memset.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C0020880 (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C00208B4 (--1PM_DISK@@UEAA@XZ.c)
 *     PmSendDeviceControl @ 0x1C0021254 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmCollectTelemetry(struct _DEVICE_EXTENSION *a1, struct _DISK_TELEMETRY_INFO **a2)
{
  const wchar_t *v4; // rcx
  char *PoolWithTag; // rax
  char *v6; // rbx
  _DWORD **v7; // rsi
  _DWORD *v8; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  bool v18; // zf
  __int64 v19; // rcx
  int Sectors; // edi
  _OWORD *v22; // rax
  _OWORD *v23; // rcx
  __int64 v24; // rdx
  __int128 v25; // xmm1
  __int64 v26; // rax
  unsigned int i; // esi
  __int64 v28; // rax
  _OWORD *v29; // rax
  _OWORD *v30; // rcx
  __int64 v31; // rdx
  __int128 v32; // xmm1
  __int64 v33; // rsi
  __int64 BestStorageDeviceId; // rcx
  __int64 v35; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v36[228]; // [rsp+50h] [rbp-B0h] BYREF
  int v37; // [rsp+134h] [rbp+34h]
  unsigned int v38; // [rsp+138h] [rbp+38h]
  int v39; // [rsp+13Ch] [rbp+3Ch]
  __int64 v40; // [rsp+140h] [rbp+40h]
  _OWORD *v41; // [rsp+150h] [rbp+50h]

  PM_DISK::PM_DISK((PM_DISK *)v36);
  v35 = 0LL;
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
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x1A8uLL);
      if ( (*((_DWORD *)a1 + 126) & 0x10) != 0 )
      {
        *((_QWORD *)v6 + 14) |= 0x10000uLL;
      }
      else
      {
        v7 = (_DWORD **)(v6 + 352);
        if ( (int)PmGetDriveLayoutEx((KSPIN_LOCK *)a1, (_QWORD *)v6 + 44) < 0 )
        {
          *((_DWORD *)v6 + 84) = *((_DWORD *)a1 + 226);
          *((_DWORD *)v6 + 85) = *((_DWORD *)a1 + 227);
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
      *((_DWORD *)v6 + 1) = *((_DWORD *)a1 + 44);
      *((_DWORD *)v6 + 2) = *(_DWORD *)(*((_QWORD *)a1 + 2) + 48LL);
      *((_DWORD *)v6 + 3) = *(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL);
      v6[16] = *((_BYTE *)a1 + 596);
      *((_DWORD *)v6 + 5) = *((_DWORD *)a1 + 146);
      *((_DWORD *)v6 + 6) = *((_DWORD *)a1 + 147);
      *((_DWORD *)v6 + 7) = *((_DWORD *)a1 + 148);
      if ( (int)PM_DISK::Initialize((PM_DISK *)v36, *((PDEVICE_OBJECT *)a1 + 2)) >= 0 )
      {
        *((_DWORD *)v6 + 8) = v37;
        *((_QWORD *)v6 + 5) = v40 << v39;
      }
      v9 = v6 + 56;
      v10 = 4LL;
      *((_DWORD *)v6 + 12) = *(_DWORD *)(*((_QWORD *)a1 + 30) + 28LL);
      v11 = 0LL;
      do
      {
        v12 = (char *)a1 + v11 + 352;
        v11 += 16LL;
        *v9++ = v12;
        --v10;
      }
      while ( v10 );
      *((_QWORD *)v6 + 11) = (char *)a1 + 440;
      v13 = (char *)&NullString;
      if ( *(_DWORD *)(*((_QWORD *)a1 + 30) + 28LL) != 15 )
        v13 = (char *)a1 + 440;
      *((_QWORD *)v6 + 12) = v13;
      *((_QWORD *)v6 + 13) = (char *)a1 + 456;
      *((_DWORD *)v6 + 30) = *((_DWORD *)a1 + 45);
      v14 = *(_QWORD *)&GUID_NULL.Data1;
      v15 = *(_QWORD *)GUID_NULL.Data4;
      v16 = *((_QWORD *)a1 + 24) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v16 )
        v16 = *((_QWORD *)a1 + 25) - *(_QWORD *)GUID_NULL.Data4;
      if ( v16 )
      {
        *((_QWORD *)v6 + 14) |= 1uLL;
        *(_OWORD *)(v6 + 124) = *((_OWORD *)a1 + 12);
        v15 = *(_QWORD *)GUID_NULL.Data4;
        v14 = *(_QWORD *)&GUID_NULL.Data1;
      }
      v17 = *((_QWORD *)a1 + 26) - v14;
      if ( !v17 )
        v17 = *((_QWORD *)a1 + 27) - v15;
      if ( v17 )
      {
        *((_QWORD *)v6 + 14) |= 2uLL;
        *(_OWORD *)(v6 + 140) = *((_OWORD *)a1 + 13);
      }
      v18 = *((_DWORD *)v6 + 12) == 16;
      *(_OWORD *)(v6 + 156) = *((_OWORD *)a1 + 14);
      if ( v18 )
        *(_OWORD *)(v6 + 172) = *(_OWORD *)(*((_QWORD *)a1 + 30) + 36LL);
      if ( *((_QWORD *)a1 + 31) )
      {
        *((_QWORD *)v6 + 14) |= 4uLL;
        v6[188] = *(_BYTE *)(*((_QWORD *)a1 + 31) + 8LL) & 1;
        v6[189] = *(_BYTE *)(*((_QWORD *)a1 + 31) + 9LL);
      }
      if ( *((_QWORD *)a1 + 32) )
      {
        *((_QWORD *)v6 + 14) |= 8uLL;
        v33 = *((_QWORD *)a1 + 32);
        BestStorageDeviceId = StRtlFindBestStorageDeviceId(v33);
        if ( BestStorageDeviceId || *(_DWORD *)(v33 + 8) && (BestStorageDeviceId = v33 + 12, v33 != -12) )
        {
          *((_DWORD *)v6 + 48) = *(_DWORD *)(v33 + 8);
          *((_DWORD *)v6 + 49) = *(_DWORD *)BestStorageDeviceId;
          *((_DWORD *)v6 + 50) = *(_DWORD *)(BestStorageDeviceId + 4);
          *((_DWORD *)v6 + 51) = *(_DWORD *)(BestStorageDeviceId + 12);
          *((_QWORD *)v6 + 26) = BestStorageDeviceId + 16;
          *((_DWORD *)v6 + 54) = *(unsigned __int16 *)(BestStorageDeviceId + 8);
        }
      }
      if ( *((_QWORD *)a1 + 33) )
      {
        *((_QWORD *)v6 + 14) |= 0x10uLL;
        *((_DWORD *)v6 + 55) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 8LL);
        *((_DWORD *)v6 + 56) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 12LL);
        *((_DWORD *)v6 + 57) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 16LL);
        *((_DWORD *)v6 + 58) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 20LL);
        v6[236] = *(_BYTE *)(*((_QWORD *)a1 + 33) + 24LL);
        v6[237] = *(_BYTE *)(*((_QWORD *)a1 + 33) + 25LL);
        v6[238] = *(_BYTE *)(*((_QWORD *)a1 + 33) + 26LL);
      }
      if ( *((_QWORD *)a1 + 34) )
      {
        *((_QWORD *)v6 + 14) |= 0x20uLL;
        *((_DWORD *)v6 + 60) = *(_DWORD *)(*((_QWORD *)a1 + 34) + 16LL);
        *((_DWORD *)v6 + 61) = *(_DWORD *)(*((_QWORD *)a1 + 34) + 20LL);
        *((_DWORD *)v6 + 62) = *(_DWORD *)(*((_QWORD *)a1 + 34) + 24LL);
      }
      if ( *((_QWORD *)a1 + 35) )
      {
        *((_QWORD *)v6 + 14) |= 0x40uLL;
        v6[252] = *(_BYTE *)(*((_QWORD *)a1 + 35) + 8LL);
      }
      if ( *((_QWORD *)a1 + 36) )
      {
        *((_QWORD *)v6 + 14) |= 0x80uLL;
        v6[253] = *(_BYTE *)(*((_QWORD *)a1 + 36) + 8LL);
      }
      if ( *((_QWORD *)a1 + 37) )
      {
        *((_QWORD *)v6 + 14) |= 0x100uLL;
        v6[254] = *(_BYTE *)(*((_QWORD *)a1 + 37) + 8LL) & 1;
        *((_QWORD *)v6 + 32) = *(_QWORD *)(*((_QWORD *)a1 + 37) + 16LL);
        v19 = *((_QWORD *)a1 + 37);
        if ( (*(_BYTE *)(v19 + 8) & 0x20) != 0 )
          *((_QWORD *)v6 + 33) = *(_QWORD *)(v19 + 24);
      }
      if ( *((_QWORD *)a1 + 38) )
      {
        *((_QWORD *)v6 + 14) |= 0x200uLL;
        *((_DWORD *)v6 + 68) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 12LL);
        *((_DWORD *)v6 + 69) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 16LL);
        *((_DWORD *)v6 + 70) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 20LL);
        *((_DWORD *)v6 + 71) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 24LL);
        *((_DWORD *)v6 + 72) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 28LL);
      }
      if ( *((_QWORD *)a1 + 40) )
      {
        *((_QWORD *)v6 + 14) |= 0x400uLL;
        v6[292] = *(_BYTE *)(*((_QWORD *)a1 + 40) + 72LL);
        *((_QWORD *)v6 + 37) = *(_QWORD *)(*((_QWORD *)a1 + 40) + 96LL) * *((unsigned int *)v6 + 8);
      }
      if ( *((_QWORD *)a1 + 41) )
      {
        *((_QWORD *)v6 + 14) |= 0x800uLL;
        *((_DWORD *)v6 + 76) = *(_DWORD *)(*((_QWORD *)a1 + 41) + 8LL);
        *((_DWORD *)v6 + 77) = *(_DWORD *)(*((_QWORD *)a1 + 41) + 12LL);
        *((_DWORD *)v6 + 78) = *(_DWORD *)(*((_QWORD *)a1 + 41) + 16LL);
      }
      if ( *((_QWORD *)a1 + 42) )
      {
        *((_QWORD *)v6 + 14) |= 0x1000uLL;
        *((_QWORD *)v6 + 40) = *((_QWORD *)a1 + 42) + 8LL;
      }
      if ( *((_QWORD *)a1 + 43) )
      {
        *((_QWORD *)v6 + 14) |= 0x2000uLL;
        *((_DWORD *)v6 + 82) = *(_DWORD *)(*((_QWORD *)a1 + 43) + 8LL);
      }
      Sectors = PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 3), 0x2D0C14u, 0LL, 0, &v35, 8u, 0);
      if ( Sectors < 0 )
      {
        Sectors = 0;
      }
      else
      {
        *((_QWORD *)v6 + 14) |= 0x4000uLL;
        v6[332] = BYTE6(v35);
      }
      if ( !*((_DWORD *)v6 + 84) && *((_QWORD *)v6 + 44) && v41 )
      {
        v22 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x200uLL, 0x42546D50u);
        *((_QWORD *)v6 + 45) = v22;
        if ( v22 )
        {
          v23 = v41;
          v24 = 4LL;
          do
          {
            *v22 = *v23;
            v22[1] = v23[1];
            v22[2] = v23[2];
            v22[3] = v23[3];
            v22[4] = v23[4];
            v22[5] = v23[5];
            v22[6] = v23[6];
            v22 += 8;
            v25 = v23[7];
            v23 += 8;
            *(v22 - 1) = v25;
            --v24;
          }
          while ( v24 );
          *((_DWORD *)v6 + 92) = 512;
        }
        v26 = *((_QWORD *)v6 + 44);
        for ( i = 0; i < *(_DWORD *)(v26 + 4); ++i )
        {
          if ( i >= 4 )
            break;
          if ( *(_QWORD *)(v26 + 144LL * i + 64) )
          {
            v28 = *(_QWORD *)(v26 + 144LL * i + 56);
            if ( v38 )
              v28 /= (__int64)v38;
            Sectors = SC_DISK::ReadSectors((SC_DISK *)v36, 1, v28, 0LL);
            if ( Sectors >= 0 )
            {
              v29 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x200uLL, 0x42546D50u);
              *(_QWORD *)&v6[8 * i + 376] = v29;
              if ( v29 )
              {
                v30 = v41;
                v31 = 4LL;
                do
                {
                  *v29 = *v30;
                  v29[1] = v30[1];
                  v29[2] = v30[2];
                  v29[3] = v30[3];
                  v29[4] = v30[4];
                  v29[5] = v30[5];
                  v29[6] = v30[6];
                  v29 += 8;
                  v32 = v30[7];
                  v30 += 8;
                  *(v29 - 1) = v32;
                  --v31;
                }
                while ( v31 );
                *(_DWORD *)&v6[4 * i + 408] = 512;
              }
            }
          }
          v26 = *((_QWORD *)v6 + 44);
        }
      }
      *a2 = (struct _DISK_TELEMETRY_INFO *)v6;
    }
    else
    {
      Sectors = -1073741670;
    }
  }
  PM_DISK::~PM_DISK((PM_DISK *)v36);
  return (unsigned int)Sectors;
}
