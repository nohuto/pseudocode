/*
 * XREFs of ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x180036080
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@W7EAAJH@Z @ 0x180125980 (-Reset@FileSystemInterruptSource@@W7EAAJH@Z.c)
 * Callees:
 *     ?v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x1800360F0 (-v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1800ADC50 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 */

__int64 __fastcall FileSystemInterruptSource::Reset(FileSystemInterruptSource *this, int a2)
{
  int v3; // ecx
  DWORD TickCount; // eax
  bool v6; // zf

  if ( a2 )
  {
    if ( *((_BYTE *)this + 84) )
    {
      FileSystemInterruptSource::Suspend(this, 4LL);
    }
    else
    {
      if ( GetTickCount() - *((_DWORD *)this + 16) > 0x3E8 )
      {
        v3 = *((_DWORD *)this + 15);
        if ( v3 )
        {
          if ( v3 == 1 )
            *((_DWORD *)this + 15) = 0;
        }
        else
        {
          *((_DWORD *)this + 15) = 2;
        }
      }
      FileSystemInterruptSource::v_ResetHandle(this);
    }
  }
  else
  {
    TickCount = GetTickCount();
    v6 = *((_DWORD *)this + 15) == 0;
    *((_DWORD *)this + 16) = TickCount;
    if ( v6 )
    {
      *((_DWORD *)this + 15) = 1;
    }
    else if ( *((_DWORD *)this + 15) == 2 )
    {
      *((_DWORD *)this + 15) = 0;
    }
  }
  return 0LL;
}
