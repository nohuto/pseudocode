/*
 * XREFs of ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001C5B0
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001CC7C (PmCreateSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001064 (PmGetDriveLayoutEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A2E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000A640 (memset.c)
 *     PmSendDeviceControl @ 0x1C001E844 (PmSendDeviceControl.c)
 */

NTSTATUS __fastcall PM_DRIVE::PrepareDriveLayoutExGpt(PM_DRIVE *this, struct _DRIVE_LAYOUT_INFORMATION_EX **a2)
{
  NTSTATUS result; // eax
  _OWORD *PoolWithTag; // rax
  _OWORD *v6; // rsi
  NTSTATUS v7; // ebx
  _OWORD *v8; // rcx
  _OWORD *v9; // rax
  __int64 v10; // rdx
  __int128 v11; // xmm0
  int DriveLayout; // eax
  _OWORD *v13; // rdi
  _OWORD *v14; // rax
  _OWORD *v15; // rbp
  __int64 v16; // rdx
  _WORD *v17; // rax
  __int16 v18; // cx
  int InputBuffer; // [rsp+40h] [rbp-48h] BYREF
  int v20; // [rsp+44h] [rbp-44h] BYREF
  __int64 v21; // [rsp+48h] [rbp-40h]
  __int64 v22; // [rsp+50h] [rbp-38h]
  PVOID P; // [rsp+A0h] [rbp+18h] BYREF

  v20 = 0;
  v21 = 0LL;
  v22 = 0LL;
  InputBuffer = 1;
  P = 0LL;
  result = ExUuidCreate((UUID *)&v20);
  if ( result >= 0 )
  {
    result = PmSendDeviceControl(
               *(PDEVICE_OBJECT *)(*((_QWORD *)this + 55) + 16LL),
               0x7C058u,
               &InputBuffer,
               0x18u,
               0LL,
               0,
               0);
    if ( result >= 0 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, *((unsigned int *)this + 42), 0x42496D50u);
      v6 = PoolWithTag;
      if ( PoolWithTag )
      {
        v7 = (*(__int64 (__fastcall **)(PM_DRIVE *, _QWORD, _QWORD, _OWORD *))(*(_QWORD *)this + 56LL))(
               this,
               0LL,
               *((unsigned int *)this + 42),
               PoolWithTag);
        if ( v7 >= 0 )
        {
          v8 = v6;
          v9 = &x86BootCode;
          v10 = 3LL;
          do
          {
            v8 += 8;
            v11 = *v9;
            v9 += 8;
            *(v8 - 8) = v11;
            *(v8 - 7) = *(v9 - 7);
            *(v8 - 6) = *(v9 - 6);
            *(v8 - 5) = *(v9 - 5);
            *(v8 - 4) = *(v9 - 4);
            *(v8 - 3) = *(v9 - 3);
            *(v8 - 2) = *(v9 - 2);
            *(v8 - 1) = *(v9 - 1);
            --v10;
          }
          while ( v10 );
          *v8 = *v9;
          v8[1] = v9[1];
          v8[2] = v9[2];
          *((_QWORD *)v8 + 6) = *((_QWORD *)v9 + 6);
          v7 = (*(__int64 (__fastcall **)(PM_DRIVE *, _QWORD, _QWORD, _OWORD *))(*(_QWORD *)this + 64LL))(
                 this,
                 0LL,
                 *((unsigned int *)this + 42),
                 v6);
          if ( v7 >= 0 )
          {
            DriveLayout = PmGetDriveLayoutEx(*((KSPIN_LOCK **)this + 55), &P);
            v13 = P;
            v7 = DriveLayout;
            if ( DriveLayout >= 0 )
            {
              if ( *((__int64 *)P + 4) < 0x1000000 )
              {
                v7 = -1070071789;
              }
              else
              {
                v14 = ExAllocatePoolWithTag((POOL_TYPE)512, 0xC0uLL, 0x42496D50u);
                v15 = v14;
                if ( v14 )
                {
                  *v14 = *v13;
                  v14[1] = v13[1];
                  v14[2] = v13[2];
                  *((_DWORD *)v14 + 1) = 1;
                  memset(v14 + 3, 0, 0x90uLL);
                  *((_DWORD *)v15 + 12) = 1;
                  v16 = 36LL;
                  *((_QWORD *)v15 + 7) = *((_QWORD *)v13 + 3);
                  v17 = (_WORD *)v15 + 60;
                  *((_QWORD *)v15 + 8) = 0x1000000LL - *((_QWORD *)v13 + 3);
                  *((_BYTE *)v15 + 76) = 1;
                  v15[5] = PARTITION_MSFT_RESERVED_GUID;
                  while ( v16 != -2147483610 )
                  {
                    v18 = *(_WORD *)((char *)v17 + (char *)L"Microsoft reserved partition" - ((char *)v15 + 120));
                    if ( !v18 )
                      break;
                    *v17++ = v18;
                    if ( !--v16 )
                    {
                      --v17;
                      break;
                    }
                  }
                  *v17 = 0;
                  v7 = ExUuidCreate((UUID *)v15 + 6);
                  if ( v7 < 0 )
                    ExFreePoolWithTag(v15, 0);
                  else
                    *a2 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)v15;
                }
                else
                {
                  v7 = -1073741670;
                }
              }
            }
            if ( v13 )
              ExFreePoolWithTag(v13, 0);
          }
        }
        ExFreePoolWithTag(v6, 0);
        return v7;
      }
      else
      {
        return -1073741670;
      }
    }
  }
  return result;
}
