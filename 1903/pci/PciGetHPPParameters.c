/*
 * XREFs of PciGetHPPParameters @ 0x1C0001F18
 * Callers:
 *     PciAddDevice @ 0x1C0038CB0 (PciAddDevice.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 *     PciSendIoctl @ 0x1C0039730 (PciSendIoctl.c)
 */

void __fastcall PciGetHPPParameters(__int64 a1)
{
  char *PoolWithTag; // rax
  char *v3; // rdi
  _DEVICE_OBJECT *v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned int *v7; // rcx
  unsigned int v8; // edx
  bool v9; // cf
  bool v10; // zf
  _BYTE InputBuffer[8]; // [rsp+48h] [rbp+10h] BYREF

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)257, 0x2CuLL, 0x42696350u);
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x2CuLL);
    v4 = *(_DEVICE_OBJECT **)(a1 + 280);
    qmemcpy(InputBuffer, "AeiB_HPP", sizeof(InputBuffer));
    if ( (int)PciSendIoctl(v4, 0x32C004u, InputBuffer, 8u, v3, 0x2Cu) >= 0 )
    {
      if ( *((_DWORD *)v3 + 2) == 4 )
      {
        v6 = 0;
        v7 = (unsigned int *)(v3 + 16);
        while ( !*((_WORD *)v7 - 2) )
        {
          v8 = *v7;
          if ( v6 <= 1 )
          {
            v9 = v8 < 0xFF;
            v10 = v8 == 255;
          }
          else
          {
            v9 = v8 == 0;
            v10 = v8 == 1;
          }
          if ( !v9 && !v10 )
            break;
          ++v6;
          v7 += 2;
          if ( v6 >= 4 )
          {
            *(_BYTE *)(a1 + 748) = v3[16];
            *(_BYTE *)(a1 + 749) = v3[24];
            *(_BYTE *)(a1 + 750) = v3[32];
            *(_BYTE *)(a1 + 751) = v3[40];
            goto LABEL_17;
          }
        }
      }
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 104);
      if ( v5 && (*(_BYTE *)(v5 + 728) & 1) != 0 )
      {
        *(_DWORD *)(a1 + 748) = *(_DWORD *)(v5 + 748);
LABEL_17:
        _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 1uLL);
      }
    }
    ExFreePoolWithTag(v3, 0x42696350u);
  }
}
