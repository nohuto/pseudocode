/*
 * XREFs of OlmWorkQueueRoutine @ 0x1C0104400
 * Callers:
 *     <none>
 * Callees:
 *     OlmSetConnectionOffloadParameters @ 0x1C0082DD4 (OlmSetConnectionOffloadParameters.c)
 *     _OlmDereferenceInterface @ 0x1C0089500 (_OlmDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     OlmDereferenceAfInfo @ 0x1C0101070 (OlmDereferenceAfInfo.c)
 *     OlmReferenceAfInfo @ 0x1C01032AC (OlmReferenceAfInfo.c)
 *     InetSetInterfacePropertyAf @ 0x1C01A47C4 (InetSetInterfacePropertyAf.c)
 */

__int64 __fastcall OlmWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rdi
  KIRQL v4; // r13
  int v5; // r15d
  int v6; // r12d
  unsigned int v7; // ecx
  int v8; // ebx
  __int64 *v9; // rsi
  KIRQL v10; // al
  unsigned __int8 v11; // dl
  int v12; // ebx
  KIRQL v13; // al
  int v14; // ecx
  unsigned int v15; // ecx
  __int64 result; // rax
  _DWORD v17[8]; // [rsp+40h] [rbp-58h] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (__int64)(v2 - 29);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 24));
    v5 = *(_WORD *)(v3 + 308) & 0x200;
    v6 = *(_WORD *)(v3 + 308) & 0x800;
    v7 = *(_DWORD *)(v3 + 308) & 0xFFFFF0FF;
    v8 = *(_WORD *)(v3 + 308) & 0x400;
    *(_DWORD *)(v3 + 308) = v7;
    if ( (v7 & 1) != 0 )
    {
      v9 = (__int64 *)(v3 + 32);
LABEL_5:
      OlmReferenceAfInfo(v9);
      goto LABEL_7;
    }
    if ( (v7 & 2) != 0 )
    {
      v9 = (__int64 *)(v3 + 88);
      goto LABEL_5;
    }
    v9 = 0LL;
LABEL_7:
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 24), v4);
    if ( (v5 || v8) && v9 )
      OlmSetConnectionOffloadParameters(v3, *v9, v9[1], 0);
    if ( v6 )
    {
      if ( v9 )
      {
        memset(v17, 0, sizeof(v17));
        v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 24));
        v11 = *(_BYTE *)(v3 + 312);
        v17[4] |= 1u;
        BYTE2(v17[5]) = v11 & 3;
        HIBYTE(v17[5]) = (v11 >> 2) & 3;
        v17[0] = 1704832;
        KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 24), v10);
        v12 = InetSetInterfacePropertyAf(*v9, v9[1], 0, 7, -67042804, (__int64)v17, 32);
        v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 24));
        v14 = *(_DWORD *)(v3 + 168);
        if ( v12 >= 0 )
        {
          v15 = v14 & 0xFFFFFFEF;
        }
        else
        {
          *(_DWORD *)(v3 + 308) &= 0xFFF3FFFF;
          *(_DWORD *)(v3 + 224) = 8;
          v15 = v14 | 0x10;
          *(_DWORD *)(v3 + 220) = 8;
        }
        *(_DWORD *)(v3 + 168) = v15;
      }
      else
      {
        v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 24));
        *(_DWORD *)(v3 + 308) &= 0xFFF3FFFF;
        *(_DWORD *)(v3 + 224) = 8;
        *(_DWORD *)(v3 + 220) = 8;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 24), v13);
    }
    if ( v9 )
      OlmDereferenceAfInfo(v9);
    result = OlmDereferenceInterface((PVOID)v3, 3150);
  }
  while ( a1 );
  return result;
}
