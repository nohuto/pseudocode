/*
 * XREFs of PciGetHPPParameters @ 0x1C0006210
 * Callers:
 *     PciAddDevice @ 0x1C00427B0 (PciAddDevice.c)
 * Callees:
 *     memset @ 0x1C000C440 (memset.c)
 *     PciSendIoctl @ 0x1C0042EF0 (PciSendIoctl.c)
 */

void __fastcall PciGetHPPParameters(__int64 a1)
{
  unsigned int *PoolWithTag; // rdi
  _DEVICE_OBJECT *v3; // rcx
  __int64 v4; // rcx
  unsigned int v5; // eax
  unsigned int *v6; // rcx
  unsigned int v7; // edx
  bool v8; // cf
  bool v9; // zf
  __int64 InputBuffer; // [rsp+48h] [rbp+10h] BYREF

  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, 0x2CuLL, 0x42696350u);
  if ( PoolWithTag )
  {
    InputBuffer = 0LL;
    memset(PoolWithTag, 0, 0x2CuLL);
    v3 = *(_DEVICE_OBJECT **)(a1 + 232);
    InputBuffer = 0x5050485F42696541LL;
    if ( (int)PciSendIoctl(v3, 0x32C004u, &InputBuffer, 8u, PoolWithTag, 0x2Cu) >= 0 )
    {
      if ( PoolWithTag[2] == 4 )
      {
        v5 = 0;
        v6 = PoolWithTag + 4;
        while ( !*((_WORD *)v6 - 2) )
        {
          v7 = *v6;
          if ( v5 <= 1 )
          {
            v8 = v7 < 0xFF;
            v9 = v7 == 255;
          }
          else
          {
            v8 = v7 == 0;
            v9 = v7 == 1;
          }
          if ( !v8 && !v9 )
            break;
          ++v5;
          v6 += 2;
          if ( v5 >= 4 )
          {
            *(_BYTE *)(a1 + 696) = *((_BYTE *)PoolWithTag + 16);
            *(_BYTE *)(a1 + 697) = *((_BYTE *)PoolWithTag + 24);
            *(_BYTE *)(a1 + 698) = *((_BYTE *)PoolWithTag + 32);
            *(_BYTE *)(a1 + 699) = *((_BYTE *)PoolWithTag + 40);
            goto LABEL_17;
          }
        }
      }
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 56);
      if ( v4 && (*(_BYTE *)(v4 + 680) & 1) != 0 )
      {
        *(_DWORD *)(a1 + 696) = *(_DWORD *)(v4 + 696);
LABEL_17:
        _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 1uLL);
      }
    }
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  }
}
