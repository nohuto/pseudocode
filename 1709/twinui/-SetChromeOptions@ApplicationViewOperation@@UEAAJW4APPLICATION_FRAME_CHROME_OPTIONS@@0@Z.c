/*
 * XREFs of ?SetChromeOptions@ApplicationViewOperation@@UEAAJW4APPLICATION_FRAME_CHROME_OPTIONS@@0@Z @ 0x1800257F0
 * Callers:
 *     ConfigureChromeForOperation @ 0x180025624 (ConfigureChromeForOperation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::SetChromeOptions(
        ApplicationViewOperation *this,
        APPLICATION_FRAME_CHROME_OPTIONS mask,
        APPLICATION_FRAME_CHROME_OPTIONS options)
{
  __int64 result; // rax

  this->m_chromeOptionsMask = mask;
  result = 0LL;
  this->m_chromeOptions = options;
  return result;
}
