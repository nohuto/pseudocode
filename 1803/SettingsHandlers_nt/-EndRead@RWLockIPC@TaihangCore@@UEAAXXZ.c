/*
 * XREFs of ?EndRead@RWLockIPC@TaihangCore@@UEAAXXZ @ 0x180077C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TaihangCore::RWLockIPC::EndRead(TaihangCore::RWLockIPC *this)
{
  volatile signed __int32 *v2; // r8
  unsigned __int32 v3; // edi
  __int16 v4; // bx

  do
  {
    v2 = (volatile signed __int32 *)*((_QWORD *)this + 3);
    v3 = *v2;
    v4 = *v2;
    if ( (v4 & 0x7FFF) == 1 && ((v3 >> 15) & 0x7FFF) != 0 )
    {
      SetEvent(*((HANDLE *)this + 1));
      v2 = (volatile signed __int32 *)*((_QWORD *)this + 3);
    }
  }
  while ( v3 != _InterlockedCompareExchange(v2, v3 & 0xFFFF8000 | (unsigned __int16)((v4 & 0x7FFF) - 1), v3) );
}
