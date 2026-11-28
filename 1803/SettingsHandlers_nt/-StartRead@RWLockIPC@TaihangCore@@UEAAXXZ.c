/*
 * XREFs of ?StartRead@RWLockIPC@TaihangCore@@UEAAXXZ @ 0x180077FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TaihangCore::RWLockIPC::StartRead(TaihangCore::RWLockIPC *this)
{
  int i; // ebx
  volatile signed __int32 *v3; // r8
  volatile signed __int32 v4; // ett
  volatile signed __int32 v5; // ett
  volatile signed __int32 *v6; // r8
  volatile signed __int32 v7; // ett

  for ( i = 0; ; ++i )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 3);
    if ( (*v3 & 0x40000000) == 0 )
      break;
    if ( i >= 50000 )
    {
      v5 = *v3;
      if ( v5 == _InterlockedCompareExchange(
                   v3,
                   *v3 & 0xC0007FFF | ((unsigned __int16)((((unsigned __int32)*v3 >> 15) & 0x7FFF) + 1) << 15),
                   *v3) )
      {
        i = 0;
        WaitForSingleObject(*((HANDLE *)this + 1), 0xFFFFFFFF);
        do
        {
          v6 = (volatile signed __int32 *)*((_QWORD *)this + 3);
          v7 = *v6;
        }
        while ( v7 != _InterlockedCompareExchange(
                        v6,
                        *v6 & 0xC0007FFF | ((unsigned __int16)((((unsigned __int32)*v6 >> 15) & 0x7FFF) - 1) << 15),
                        *v6) );
      }
    }
    else
    {
      _mm_pause();
    }
LABEL_10:
    ;
  }
  v4 = *v3;
  if ( v4 != _InterlockedCompareExchange(v3, *v3 & 0xFFFF8000 | (unsigned __int16)((*(_WORD *)v3 & 0x7FFF) + 1), *v3) )
    goto LABEL_10;
}
