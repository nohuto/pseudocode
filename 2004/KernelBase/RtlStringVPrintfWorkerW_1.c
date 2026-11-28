/*
 * XREFs of RtlStringVPrintfWorkerW_1 @ 0x180081610
 * Callers:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800815B8 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringVPrintfWorkerW_1(wchar_t *a1, __int64 a2, __int64 a3, const wchar_t *a4, va_list Args)
{
  unsigned __int64 v5; // rdi
  unsigned int v7; // ebx
  int v8; // eax

  v5 = a2 - 1;
  v7 = 0;
  v8 = _vsnwprintf(a1, a2 - 1, a4, Args);
  if ( v8 < 0 )
    goto LABEL_6;
  if ( v8 == v5 )
  {
    a1[v5] = 0;
    return v7;
  }
  if ( v8 > v5 )
  {
LABEL_6:
    a1[v5] = 0;
    return (unsigned int)-2147483643;
  }
  return v7;
}
