/*
 * XREFs of sub_1803B903C @ 0x1803B903C
 * Callers:
 *     sub_1803B85C0 @ 0x1803B85C0 (sub_1803B85C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B903C(__int64 a1, __int64 a2, int a3, WCHAR *a4)
{
  unsigned int v4; // ebx
  signed int LastError; // eax

  v4 = 0;
  if ( !LoadStringW(hInstance, 0x103Fu, a4, a3) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v4;
}
