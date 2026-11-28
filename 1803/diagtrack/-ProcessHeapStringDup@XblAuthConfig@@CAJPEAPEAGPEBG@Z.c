/*
 * XREFs of ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEAGPEBG@Z @ 0x18004FACC
 * Callers:
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18004E5B8 (-GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18004E85C (-GetSandbox@XblAuthConfig@@SAJPEAPEAG@Z.c)
 *     ?GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18007FB08 (-GetGamerAccountXuidForImpersonatedUser@XblAuthConfig@@SAJPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031DAC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall XblAuthConfig::ProcessHeapStringDup(unsigned __int16 **a1, size_t *a2)
{
  __int64 v2; // rdi
  size_t v5; // rdi
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rbx
  __int64 result; // rax
  unsigned int v10; // edi
  HANDLE v11; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( *((_WORD *)a2 + v2) );
  v5 = v2 + 1;
  ProcessHeap = GetProcessHeap();
  v7 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 0, 2 * v5);
  v8 = v7;
  if ( !v7 )
    return 2147942414LL;
  result = StringCchCopyW(v7, v5, a2);
  v10 = result;
  if ( (int)result >= 0 )
  {
    *a1 = v8;
  }
  else
  {
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v8);
    return v10;
  }
  return result;
}
