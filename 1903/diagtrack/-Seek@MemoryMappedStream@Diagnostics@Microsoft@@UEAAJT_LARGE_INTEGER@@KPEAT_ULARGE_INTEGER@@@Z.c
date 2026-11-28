/*
 * XREFs of ?Seek@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x1800E4640
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Seek(
        union _LARGE_INTEGER *this,
        union _LARGE_INTEGER a2,
        int a3,
        union _ULARGE_INTEGER *a4)
{
  int v4; // r8d
  ULONGLONG QuadPart; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    v4 = a3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
      {
        if ( a4 )
          a4->QuadPart = 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
          (const char *)0x80070057LL);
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
