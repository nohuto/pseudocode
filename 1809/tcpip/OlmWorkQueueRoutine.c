/*
 * XREFs of OlmWorkQueueRoutine @ 0x1C00CF110
 * Callers:
 *     <none>
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C00B0CE0 (InetSetInterfacePropertyAf.c)
 *     OlmDereferenceInterface @ 0x1C00CF3C0 (OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C00CF420 (OlmDereferenceAfInfo.c)
 *     OlmReferenceAfInfo @ 0x1C00CF484 (OlmReferenceAfInfo.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall OlmWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rdi
  KIRQL v4; // r15
  unsigned int v5; // ecx
  int v6; // ebx
  __int64 *v7; // rsi
  __int64 result; // rax
  KIRQL v9; // al
  unsigned __int8 v10; // dl
  int v11; // ebx
  KIRQL v12; // al
  int v13; // ecx
  unsigned int v14; // ecx
  _DWORD v15[8]; // [rsp+40h] [rbp-48h] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 20;
    v4 = KeAcquireSpinLockRaiseToDpc(v3 + 3);
    v5 = v3[27] & 0xFFFFFFD7;
    v6 = v3[27] & 0x20;
    *((_DWORD *)v3 + 54) = v5;
    if ( (v5 & 1) != 0 )
    {
      v7 = v3 + 4;
LABEL_3:
      OlmReferenceAfInfo(v7);
      goto LABEL_4;
    }
    if ( (v5 & 2) != 0 )
    {
      v7 = v3 + 7;
      goto LABEL_3;
    }
    v7 = 0LL;
LABEL_4:
    KeReleaseSpinLock(v3 + 3, v4);
    if ( v6 )
    {
      if ( v7 )
      {
        memset(v15, 0, sizeof(v15));
        v9 = KeAcquireSpinLockRaiseToDpc(v3 + 3);
        v10 = *((_BYTE *)v3 + 220);
        v15[4] |= 1u;
        BYTE2(v15[5]) = v10 & 3;
        HIBYTE(v15[5]) = (v10 >> 2) & 3;
        v15[0] = 1704832;
        KeReleaseSpinLock(v3 + 3, v9);
        v11 = InetSetInterfacePropertyAf(*v7, v7[1], 0, 7, -67042804, (__int64)v15, 0x20u);
        v12 = KeAcquireSpinLockRaiseToDpc(v3 + 3);
        v13 = *((_DWORD *)v3 + 26);
        if ( v11 < 0 )
        {
          *((_DWORD *)v3 + 54) &= 0xFFFFFE7F;
          v14 = v13 | 2;
          *((_DWORD *)v3 + 38) = 8;
          *((_DWORD *)v3 + 37) = 8;
        }
        else
        {
          v14 = v13 & 0xFFFFFFFD;
        }
        *((_DWORD *)v3 + 26) = v14;
      }
      else
      {
        v12 = KeAcquireSpinLockRaiseToDpc(v3 + 3);
        *((_DWORD *)v3 + 54) &= 0xFFFFFE7F;
        *((_DWORD *)v3 + 38) = 8;
        *((_DWORD *)v3 + 37) = 8;
      }
      KeReleaseSpinLock(v3 + 3, v12);
    }
    if ( v7 )
      OlmDereferenceAfInfo(v7);
    result = OlmDereferenceInterface(v3);
  }
  while ( a1 );
  return result;
}
