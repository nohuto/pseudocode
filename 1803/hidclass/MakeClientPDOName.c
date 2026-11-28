/*
 * XREFs of MakeClientPDOName @ 0x1C0028E80
 * Callers:
 *     HidpCreateClientPDOs @ 0x1C002A440 (HidpCreateClientPDOs.c)
 * Callees:
 *     memset @ 0x1C0003980 (memset.c)
 *     RtlStringCbPrintfW @ 0x1C000DD6C (RtlStringCbPrintfW.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C000E608 (TraceLoggingStrSafeOverflow.c)
 */

_UNICODE_STRING *__fastcall MakeClientPDOName(unsigned __int16 *a1, int a2)
{
  _UNICODE_STRING *PoolWithTag; // rbx
  SIZE_T v5; // rsi
  WCHAR *v6; // rax
  WCHAR *v7; // rdi

  PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 0x43646948u);
  if ( PoolWithTag )
  {
    *(_QWORD *)&PoolWithTag->Length = 0LL;
    PoolWithTag->Buffer = 0LL;
    v5 = *a1 + 42LL;
    v6 = (WCHAR *)ExAllocatePoolWithTag(PagedPool, v5, 0x43646948u);
    v7 = v6;
    if ( v6 )
    {
      memset(v6, 0, v5);
      if ( RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v7, v5, L"%s#COLLECTION%08x", *((_QWORD *)a1 + 1), a2) >= 0 )
      {
        RtlInitUnicodeString(PoolWithTag, v7);
      }
      else
      {
        TraceLoggingStrSafeOverflow(
          (const struct _TlgProvider_t *)"onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c",
          0x5A3uLL);
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
        ExFreePoolWithTag(v7, 0);
      }
    }
    else
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      return 0LL;
    }
  }
  return PoolWithTag;
}
