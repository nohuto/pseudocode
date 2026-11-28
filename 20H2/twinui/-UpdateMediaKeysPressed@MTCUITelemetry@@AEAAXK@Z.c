/*
 * XREFs of ?UpdateMediaKeysPressed@MTCUITelemetry@@AEAAXK@Z @ 0x1803D2740
 * Callers:
 *     ?HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z @ 0x1803CF980 (-HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall MTCUITelemetry::UpdateMediaKeysPressed(MTCUITelemetry *this, unsigned int a2)
{
  unsigned int v2; // edx
  unsigned int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx

  if ( a2 > 0x2F )
  {
    v6 = a2 - 48;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 == 1 )
              ++*((_DWORD *)this + 19);
          }
          else
          {
            ++*((_DWORD *)this + 18);
          }
        }
        else
        {
          ++*((_DWORD *)this + 16);
        }
      }
      else
      {
        ++*((_DWORD *)this + 17);
      }
    }
    else
    {
      ++*((_DWORD *)this + 20);
    }
  }
  else if ( a2 == 47 )
  {
    ++*((_DWORD *)this + 12);
  }
  else
  {
    v2 = a2 - 11;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          v5 = v4 - 1;
          if ( v5 )
          {
            if ( v5 == 32 )
              ++*((_DWORD *)this + 11);
          }
          else
          {
            ++*((_DWORD *)this + 13);
          }
        }
        else
        {
          ++*((_DWORD *)this + 21);
        }
      }
      else
      {
        ++*((_DWORD *)this + 14);
      }
    }
    else
    {
      ++*((_DWORD *)this + 15);
    }
  }
}
