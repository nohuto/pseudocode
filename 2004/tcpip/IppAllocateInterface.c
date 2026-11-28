/*
 * XREFs of IppAllocateInterface @ 0x1C0150598
 * Callers:
 *     IppCreateInterface @ 0x1C0150964 (IppCreateInterface.c)
 * Callees:
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

_QWORD *IppAllocateInterface()
{
  SIZE_T v0; // rdi
  _QWORD *PoolWithTag; // rax
  __int64 v2; // r8
  _QWORD *v3; // rbx

  v0 = 8 * KeQueryMaximumProcessorCountEx(0xFFFFu) + 1032;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v0, 0x66695049u);
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned int)v0);
    v3[113] = v3 + 129;
  }
  else if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, L"interface (IPNG)");
  }
  return v3;
}
