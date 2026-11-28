/*
 * XREFs of ?UpdateDecideForEachDataPoints@CollectedConflictTelemetry@@QEAAXXZ @ 0x180446EE4
 * Callers:
 *     ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ @ 0x1802CE28C (-LaunchConflictDialog@ConflictItemTile@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CollectedConflictTelemetry::UpdateDecideForEachDataPoints(CollectedConflictTelemetry *this)
{
  __int64 v1; // r9
  int v2; // edx
  int v3; // eax
  _DWORD *v4; // r10
  __int64 v5; // r11

  v1 = *((unsigned int *)this + 2);
  v2 = 0;
  *(_QWORD *)((char *)this + 20) = 0LL;
  v3 = 0;
  *(_QWORD *)((char *)this + 28) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  if ( v1 )
  {
    v4 = *(_DWORD **)this;
    v5 = (unsigned int)v1;
    do
    {
      switch ( *v4 )
      {
        case 3:
          ++*((_DWORD *)this + 7);
          break;
        case 9:
          ++*((_DWORD *)this + 5);
          break;
        case 0xA:
          ++*((_DWORD *)this + 6);
          break;
        case 0xB:
          ++*((_DWORD *)this + 8);
          break;
      }
      if ( (int)v4[1] <= 0 )
      {
        if ( (int)v4[1] < 0 )
        {
          ++*((_DWORD *)this + 17);
          if ( *v4 == 10 )
            ++*((_DWORD *)this + 13);
        }
      }
      else
      {
        ++*((_DWORD *)this + 16);
        if ( *v4 == 9 )
          ++*((_DWORD *)this + 12);
      }
      if ( (int)v4[2] <= 0 )
      {
        if ( (int)v4[2] < 0 )
        {
          ++*((_DWORD *)this + 19);
          if ( *v4 == 10 )
            ++*((_DWORD *)this + 15);
        }
      }
      else
      {
        ++*((_DWORD *)this + 18);
        if ( *v4 == 9 )
          ++*((_DWORD *)this + 14);
      }
      v4 += 3;
      --v5;
    }
    while ( v5 );
    v3 = *((_DWORD *)this + 5);
  }
  if ( v3 == (_DWORD)v1 )
  {
    *((_DWORD *)this + 4) = 3;
  }
  else if ( *((_DWORD *)this + 6) == (_DWORD)v1 )
  {
    *((_DWORD *)this + 4) = 4;
  }
  else if ( *((_DWORD *)this + 7) == (_DWORD)v1 )
  {
    *((_DWORD *)this + 4) = 5;
  }
  else
  {
    LOBYTE(v2) = *((_DWORD *)this + 8) != (_DWORD)v1;
    *((_DWORD *)this + 4) = v2 + 6;
  }
}
