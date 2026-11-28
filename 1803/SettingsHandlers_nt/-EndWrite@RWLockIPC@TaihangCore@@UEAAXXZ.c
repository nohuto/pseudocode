/*
 * XREFs of ?EndWrite@RWLockIPC@TaihangCore@@UEAAXXZ @ 0x180077D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TaihangCore::RWLockIPC::EndWrite(TaihangCore::RWLockIPC *this)
{
  volatile signed __int32 *v2; // r8
  signed __int32 v3; // edx

  do
  {
    while ( 1 )
    {
      v2 = (volatile signed __int32 *)*((_QWORD *)this + 3);
      if ( (((unsigned __int32)*v2 >> 15) & 0x7FFF) == 0 )
        break;
      SetEvent(*((HANDLE *)this + 1));
    }
    v3 = *v2;
  }
  while ( v3 != _InterlockedCompareExchange(v2, v3 & 0xBFFFFFFF, v3) );
}
