/*
 * XREFs of ?Calculate@MbaeHashCalculator@@QEAAJPEAG@Z @ 0x1801FAADC
 * Callers:
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801F9C70 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801F9E1C (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801D09E4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801D0A10 (WPP_SF_D.c)
 */

__int64 __fastcall MbaeHashCalculator::Calculate(MbaeHashCalculator *this, UCHAR *a2)
{
  __int64 v4; // rcx
  _WORD *v6; // rax
  __int64 v7; // rbp
  __int64 v8; // rbp
  NTSTATUS v9; // ebx
  BCRYPT_HASH_HANDLE phHash; // [rsp+60h] [rbp+8h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x10u, &WPP_9913df98ad7f36ba41d621b1e4c093ff_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  phHash = 0LL;
  if ( *(_BYTE *)this )
  {
    **((_WORD **)this + 14) = 0;
    v6 = (_WORD *)*((_QWORD *)this + 15);
    if ( v6 )
      *v6 = 0;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&a2[2 * v7] );
    v8 = 2 * v7;
    v9 = BCryptCreateHash(
           *((BCRYPT_ALG_HANDLE *)this + 9),
           &phHash,
           *((PUCHAR *)this + 11),
           *((_DWORD *)this + 20),
           0LL,
           0,
           0);
    if ( v9 >= 0 )
      v9 = BCryptHashData(phHash, a2, v8, 0);
    memset(a2, 0, v8);
    if ( v9 < 0 || (v9 = BCryptFinishHash(phHash, *((PUCHAR *)this + 13), *((_DWORD *)this + 24), 0), v9 < 0) )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x13u, &WPP_9913df98ad7f36ba41d621b1e4c093ff_Traceguids, v9);
      return v9 | 0x10000000u;
    }
    else
    {
      BCryptDestroyHash(phHash);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x12u, &WPP_9913df98ad7f36ba41d621b1e4c093ff_Traceguids, 0);
      return 0LL;
    }
  }
  else
  {
    if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 0x10) != 0 )
      WPP_SF_D(*(_QWORD *)(v4 + 16), 0x11u, &WPP_9913df98ad7f36ba41d621b1e4c093ff_Traceguids, -2147019873);
    return 2147947423LL;
  }
}
