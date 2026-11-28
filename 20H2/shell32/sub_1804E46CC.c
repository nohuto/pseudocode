/*
 * XREFs of sub_1804E46CC @ 0x1804E46CC
 * Callers:
 *     sub_1804E4F40 @ 0x1804E4F40 (sub_1804E4F40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E46CC(__int64 a1)
{
  unsigned int v1; // ebx
  signed int LastError; // eax

  v1 = 0;
  if ( *(_QWORD *)a1 )
  {
    if ( KillTimer(*(HWND *)(a1 + 56), *(_QWORD *)a1) )
    {
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      else
        return (unsigned int)LastError;
    }
  }
  return v1;
}
