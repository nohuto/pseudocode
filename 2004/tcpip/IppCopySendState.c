/*
 * XREFs of IppCopySendState @ 0x1C015C694
 * Callers:
 *     IppStrongCopyPacket @ 0x1C0167970 (IppStrongCopyPacket.c)
 * Callees:
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppCopySendState(__int64 a1, __int64 a2)
{
  PVOID PoolWithTagPriority; // rax
  __int64 v5; // r8
  const wchar_t *v6; // r9
  PVOID v7; // rax
  PVOID v8; // rax

  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  if ( *(_QWORD *)(a1 + 64) )
  {
    PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                            (POOL_TYPE)512,
                            *(unsigned int *)(a1 + 44),
                            0x676E7049u,
                            LowPoolPriority);
    *(_QWORD *)(a2 + 64) = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
    {
      if ( dword_1C01FECA4 != 1 || (byte_1C0206D43 & 8) == 0 )
        return 3221225626LL;
      v6 = L"header-include header copy (IPNG)";
LABEL_18:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, v6);
      return 3221225626LL;
    }
    *(_DWORD *)(a2 + 44) = *(_DWORD *)(a1 + 44);
    memmove(PoolWithTagPriority, *(const void **)(a1 + 64), *(unsigned int *)(a1 + 44));
  }
  if ( *(_QWORD *)(a1 + 72) )
  {
    v7 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, *(unsigned __int16 *)(a1 + 48), 0x676E7049u, LowPoolPriority);
    *(_QWORD *)(a2 + 72) = v7;
    if ( !v7 )
    {
      if ( dword_1C01FECA4 != 1 || (byte_1C0206D43 & 8) == 0 )
        return 3221225626LL;
      v6 = L"hop by hop options copy (IPNG)";
      goto LABEL_18;
    }
    *(_WORD *)(a2 + 48) = *(_WORD *)(a1 + 48);
    memmove(v7, *(const void **)(a1 + 72), *(unsigned __int16 *)(a1 + 48));
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    v8 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, *(unsigned __int16 *)(a1 + 50), 0x676E7049u, LowPoolPriority);
    *(_QWORD *)(a2 + 80) = v8;
    if ( !v8 )
    {
      if ( dword_1C01FECA4 != 1 || (byte_1C0206D43 & 8) == 0 )
        return 3221225626LL;
      v6 = L"routing header copy (IPNG)";
      goto LABEL_18;
    }
    *(_WORD *)(a2 + 50) = *(_WORD *)(a1 + 50);
    memmove(v8, *(const void **)(a1 + 80), *(unsigned __int16 *)(a1 + 50));
  }
  return 0LL;
}
