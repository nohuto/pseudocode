/*
 * XREFs of ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1802026C0
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180200E40 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x18002FA90 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x18002FB9C (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1802024FC (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     GetSupportedProtocols @ 0x180203C80 (GetSupportedProtocols.c)
 */

__int64 __fastcall CAppPathReader::GetSupportedProtocols(HKEY *this, char *a2)
{
  LSTATUS SupportedProtocols; // ebx
  __int64 result; // rax
  __int64 v6; // rcx
  signed __int64 v7; // rdx
  unsigned __int16 v8; // ax
  unsigned __int16 *v9; // rax

  SupportedProtocols = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( SupportedProtocols < 0
    || (result = GetSupportedProtocols(*this, a2), SupportedProtocols = result, (int)result < 0) )
  {
    if ( CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) >= 0 )
      SupportedProtocols = GetSupportedProtocols(this[2], a2);
    if ( SupportedProtocols < 0 && (unsigned int)CAppPathReader::DoesValueExist(this, L"UseURL") )
    {
      v6 = 512LL;
      v7 = (char *)L"http:https:file:" - a2;
      do
      {
        if ( v6 == -2147483134 )
          break;
        v8 = *(_WORD *)&a2[v7];
        if ( !v8 )
          break;
        *(_WORD *)a2 = v8;
        a2 += 2;
        --v6;
      }
      while ( v6 );
      v9 = (unsigned __int16 *)(a2 - 2);
      if ( v6 )
        v9 = (unsigned __int16 *)a2;
      *v9 = 0;
      result = 2147942522LL;
      if ( v6 )
        return 0LL;
    }
    else
    {
      return (unsigned int)SupportedProtocols;
    }
  }
  return result;
}
