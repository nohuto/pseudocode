/*
 * XREFs of ?UpdateMediaKeysPressed@MTCUITelemetry@@AEAAXK@Z @ 0x180465A84
 * Callers:
 *     ?HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z @ 0x1804632DC (-HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall MTCUITelemetry::UpdateMediaKeysPressed(MTCUITelemetry *this, unsigned int key)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx

  if ( key > 0x2F )
  {
    v6 = key - 48;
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
              ++this->m_interactionCounter.numHWChannelDownPressed;
          }
          else
          {
            ++this->m_interactionCounter.numHWChannelUpPressed;
          }
        }
        else
        {
          ++this->m_interactionCounter.numHWRewindPressed;
        }
      }
      else
      {
        ++this->m_interactionCounter.numHWFastForwardPressed;
      }
    }
    else
    {
      ++this->m_interactionCounter.numHWRecordPressed;
    }
  }
  else if ( key == 47 )
  {
    ++this->m_interactionCounter.numHWPausePressed;
  }
  else
  {
    v2 = key - 11;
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
              ++this->m_interactionCounter.numHWPlayPressed;
          }
          else
          {
            ++this->m_interactionCounter.numHWPlayPausePressed;
          }
        }
        else
        {
          ++this->m_interactionCounter.numHWStopPressed;
        }
      }
      else
      {
        ++this->m_interactionCounter.numHWPreviousPressed;
      }
    }
    else
    {
      ++this->m_interactionCounter.numHWNextPressed;
    }
  }
}
