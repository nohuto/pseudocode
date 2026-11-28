/*
 * XREFs of ?AddLaunches@CUASession@@UEAAXI@Z @ 0x180026530
 * Callers:
 *     ?IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z @ 0x180024994 (-IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUASession::AddLaunches(CUASession *this, unsigned int a2)
{
  unsigned int v2; // r8d

  v2 = a2 + *((_DWORD *)this + 3);
  if ( v2 >= a2 )
  {
    *((_DWORD *)this + 405) |= 2u;
    *((_DWORD *)this + 3) = v2;
  }
}
