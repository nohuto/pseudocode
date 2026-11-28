/*
 * XREFs of ?Seek@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x1800C7160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Seek(
        union _LARGE_INTEGER *this,
        union _LARGE_INTEGER a2,
        int a3,
        union _ULARGE_INTEGER *a4)
{
  int v4; // r8d
  ULONGLONG QuadPart; // rax

  if ( a3 )
  {
    v4 = a3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
      {
        if ( a4 )
          a4->QuadPart = 0LL;
        return 2147942487LL;
      }
      QuadPart = this[2].QuadPart - a2.QuadPart;
      this[3].QuadPart = QuadPart;
    }
    else
    {
      this[3].QuadPart += a2.QuadPart;
      QuadPart = this[3].QuadPart;
    }
  }
  else
  {
    this[3] = a2;
    QuadPart = a2.QuadPart;
  }
  if ( a4 )
    a4->QuadPart = QuadPart;
  return 0LL;
}
