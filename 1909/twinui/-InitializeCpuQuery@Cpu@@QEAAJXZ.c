/*
 * XREFs of ?InitializeCpuQuery@Cpu@@QEAAJXZ @ 0x18025CAFC
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180251C0C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ??_G_COUNTER_BUFFER@@QEAAPEAXI@Z @ 0x18025C99C (--_G_COUNTER_BUFFER@@QEAAPEAXI@Z.c)
 *     ?TmQueryPcwCounter@Cpu@@QEAAJPEAPEAU_COUNTER_BUFFER@@0PEAX@Z @ 0x18025CCE8 (-TmQueryPcwCounter@Cpu@@QEAAJPEAPEAU_COUNTER_BUFFER@@0PEAX@Z.c)
 */

__int64 __fastcall Cpu::InitializeCpuQuery(Cpu *this)
{
  void **v1; // r14
  __int64 result; // rax
  __int64 v4; // r8
  _QWORD *v5; // rdi
  void **v6; // rcx
  void **v7; // rcx
  void *v8; // rax
  void *v9; // rbx
  void *v10; // rax
  Cpu *v11; // rcx
  void *v12; // rbx
  _QWORD *v13; // rax
  _UNICODE_STRING v14; // [rsp+40h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-28h] BYREF
  int v16; // [rsp+80h] [rbp+8h] BYREF

  v16 = 0;
  v1 = (void **)((char *)this + 8);
  result = (unsigned int)PcwCreateQuery((char *)this + 8, 0LL) | 0x10000000;
  if ( (int)result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Processor Information");
    RtlInitUnicodeString(&v14, L"*");
    LOBYTE(v4) = 1;
    result = (unsigned int)PcwAddQueryItem(&v16, *v1, v4, &DestinationString, &v14, -1, 201392128LL, 0LL) | 0x10000000;
    if ( (int)result >= 0 )
    {
      v5 = (_QWORD *)((char *)this + 16);
      v6 = (void **)*((_QWORD *)this + 2);
      if ( v6 )
        _COUNTER_BUFFER::`scalar deleting destructor'(v6);
      v7 = (void **)*((_QWORD *)this + 3);
      if ( v7 )
        _COUNTER_BUFFER::`scalar deleting destructor'(v7);
      v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v8;
      if ( v8 )
        memset_0(v8, 0, 0x20uLL);
      else
        v9 = 0LL;
      *v5 = v9;
      v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v10;
      if ( v10 )
        memset_0(v10, 0, 0x20uLL);
      else
        v12 = 0LL;
      v13 = (_QWORD *)*v5;
      *((_QWORD *)this + 3) = v12;
      if ( v13 && v12 )
      {
        *v13 = 0LL;
        **((_QWORD **)this + 3) = 0LL;
        return Cpu::TmQueryPcwCounter(
                 v11,
                 (struct _COUNTER_BUFFER **)this + 2,
                 (struct _COUNTER_BUFFER **)this + 3,
                 *v1);
      }
      else
      {
        return 2147942414LL;
      }
    }
  }
  return result;
}
