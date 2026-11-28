/*
 * XREFs of IppCreateMfe @ 0x1C0167FCC
 * Callers:
 *     IppCreateAndInsertMfeUnderLock @ 0x1C0167EF0 (IppCreateAndInsertMfeUnderLock.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

char *__fastcall IppCreateMfe(__int64 a1, const void *a2, const void *a3)
{
  size_t v6; // rbx
  char *PoolWithTag; // rax
  __int64 v8; // r8
  char *v9; // rdi

  v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(2 * v6 + 160), 0x666D5049u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0xA0uLL);
    *((_QWORD *)v9 + 3) = v9 + 160;
    *((_QWORD *)v9 + 4) = &v9[v6 + 160];
    memmove(v9 + 160, a2, v6);
    memmove(*((void **)v9 + 4), a3, v6);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    *((_DWORD *)v9 + 23) = 0;
    *((_DWORD *)v9 + 15) = 0;
    *((_DWORD *)v9 + 28) = 0;
    *((_DWORD *)v9 + 34) = 0;
    *((SCOPE_ID *)v9 + 14) = scopeid_unspecified;
    *((_QWORD *)v9 + 6) = a1;
    *((_QWORD *)v9 + 1) = v9;
    *(_QWORD *)v9 = v9;
    *((_QWORD *)v9 + 13) = v9 + 96;
    *((_QWORD *)v9 + 12) = v9 + 96;
    *((_QWORD *)v9 + 15) = 0LL;
    *((_QWORD *)v9 + 16) = v9 + 120;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_QWORD *)v9 + 9) = 0LL;
    *((_QWORD *)v9 + 10) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v9 + 64, 0LL, 0LL);
    return v9;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v8, L"Mfe (IPNG)");
    return 0LL;
  }
}
