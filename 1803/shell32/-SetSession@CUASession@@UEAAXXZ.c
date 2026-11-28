/*
 * XREFs of ?SetSession@CUASession@@UEAAXXZ @ 0x1800AB140
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

void __fastcall CUASession::SetSession(CUASession *this)
{
  _DWORD *v1; // rdi
  int v3; // ebx

  v1 = (_DWORD *)((char *)this + 8);
  v3 = *((_DWORD *)this + 2);
  memset_0((char *)this + 8, 0, 0x64CuLL);
  *((_DWORD *)this + 405) |= 2u;
  *v1 = v3 + 1;
}
