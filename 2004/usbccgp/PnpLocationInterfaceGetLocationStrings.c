/*
 * XREFs of PnpLocationInterfaceGetLocationStrings @ 0x1C000BDF0
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfExW @ 0x1C000BF20 (RtlStringCchPrintfExW.c)
 *     memset @ 0x1C000F480 (memset.c)
 */

__int64 __fastcall PnpLocationInterfaceGetLocationStrings(__int64 a1, wchar_t **a2)
{
  size_t v2; // rdi
  bool v4; // zf
  __int64 v6; // rax
  size_t v7; // rbp
  wchar_t *PoolWithTag; // rax
  wchar_t *v9; // rbx
  NTSTATUS v10; // edi
  __int64 v12; // [rsp+30h] [rbp-28h]
  size_t pcchRemaining; // [rsp+60h] [rbp+8h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+68h] [rbp+10h] BYREF

  v2 = 12LL;
  *a2 = 0LL;
  v4 = *(_DWORD *)(a1 + 8) == 0;
  ppszDestEnd = 0LL;
  v6 = 12LL;
  pcchRemaining = 12LL;
  if ( v4 )
  {
    v2 = 22LL;
    pcchRemaining = 22LL;
    v6 = 22LL;
  }
  v7 = 2 * v6;
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 2 * v6, 0x43627355u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, v7);
  v10 = RtlStringCchPrintfExW(v9, v2, &ppszDestEnd, &pcchRemaining, 0x200u, L"USBMI(%d)", *(_DWORD *)(a1 + 8));
  if ( v10 >= 0
    && (*(_DWORD *)(a1 + 8)
     || (LODWORD(v12) = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 144LL),
         v10 = RtlStringCchPrintfExW(ppszDestEnd + 1, pcchRemaining - 1, 0LL, &pcchRemaining, 0x200u, L"USB(%d)", v12),
         v10 >= 0)) )
  {
    *a2 = v9;
    return (unsigned int)v10;
  }
  else
  {
    ExFreePoolWithTag(v9, 0x43627355u);
    return (unsigned int)v10;
  }
}
