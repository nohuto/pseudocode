/*
 * XREFs of BasepConvertBnoIsolationAttribute @ 0x1800F9B64
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x180046A48 (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepConvertBnoIsolationAttribute(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _DWORD *v4; // rsi
  const WCHAR *v5; // rsi
  int v6; // eax

  v2 = 0;
  if ( *(_QWORD *)(a1 + 8) != 276LL )
    return (unsigned int)-1073741811;
  v4 = *(_DWORD **)(a1 + 16);
  if ( !*v4 )
  {
    *(_BYTE *)(a2 + 32) = 0;
    *(_QWORD *)a2 = 0LL;
    *(_WORD *)(a2 + 2) = 0;
    *(_QWORD *)(a2 + 8) = 0LL;
    return v2;
  }
  v5 = (const WCHAR *)(v4 + 1);
  if ( v5 && (v6 = wcsnlen(v5, 0x88uLL)) != 0 )
  {
    if ( v6 == 136 )
    {
      return (unsigned int)-1073741562;
    }
    else
    {
      RtlInitUnicodeString((PUNICODE_STRING)a2, v5);
      *(_BYTE *)(a2 + 32) = 1;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
