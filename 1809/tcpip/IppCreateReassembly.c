/*
 * XREFs of IppCreateReassembly @ 0x1C00D0EA8
 * Callers:
 *     IppCreateInReassemblySet @ 0x1C00D0D54 (IppCreateInReassemblySet.c)
 * Callees:
 *     IppReassemblyHashKey @ 0x1C00D1E08 (IppReassemblyHashKey.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 */

KSPIN_LOCK *__fastcall IppCreateReassembly(void *Src, _QWORD *a2, unsigned int a3)
{
  KSPIN_LOCK *PoolWithTagPriority; // rax
  KSPIN_LOCK *v7; // rdi

  PoolWithTagPriority = (KSPIN_LOCK *)ExAllocatePoolWithTagPriority(
                                        (POOL_TYPE)512,
                                        0xE8uLL,
                                        0x65725049u,
                                        LowPoolPriority);
  v7 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0xE8uLL);
    KeInitializeSpinLock(v7 + 6);
    v7[8] = 1LL;
    *((_DWORD *)v7 + 20) = 0;
    v7[3] = 0LL;
    v7[4] = 0LL;
    v7[5] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v7 + 3, 0LL, 0LL);
    memmove(v7 + 17, Src, *(unsigned __int16 *)(*(_QWORD *)(*a2 + 40LL) + 40LL));
    *((_DWORD *)v7 + 27) = -1;
    v7[7] = (KSPIN_LOCK)a2;
    *((_DWORD *)v7 + 22) = a3;
    v7[14] = 0LL;
    v7[16] = 0LL;
    *((_WORD *)v7 + 93) = 0;
    v7[22] = 0LL;
    *((_WORD *)v7 + 52) = 0;
    v7[12] = 0LL;
    *((_DWORD *)v7 + 18) = 1024;
    *((_DWORD *)v7 + 50) = 0;
    *((_DWORD *)v7 + 54) = 0;
    *((_BYTE *)v7 + 220) = 0;
    *((_DWORD *)v7 + 56) = 0;
    *((_DWORD *)v7 + 19) = MEMORY[0xFFFFF78000000014] / 100000;
    v7[2] = (unsigned int)IppReassemblyHashKey(*a2, a3, v7 + 17);
    v7[24] = (KSPIN_LOCK)&gIPsecDummyReassemblyCtxtInitializer;
    if ( (int)WfpCreateReassemblyContext(v7 + 26) < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_4349ec3106483a65cfd82426916b2c4d_Traceguids);
      }
      WfpFreeReassemblyContext(v7[26]);
      ExFreePoolWithTag(v7, 0x65725049u);
      return 0LL;
    }
  }
  return v7;
}
