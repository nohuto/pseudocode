/*
 * XREFs of ?_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B7A68
 * Callers:
 *     ?s_StartEraseDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801B9B50 (-s_StartEraseDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B4234 (-_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z @ 0x1801B501C (-_LockCurrentDrive@CCDBurn@@AEAAJHH@Z.c)
 *     ?_RecordAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B6160 (-_RecordAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801B7540 (-_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 *     ?_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801B76EC (-_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_StartEraseDlgProc(CCDBurn *this, HWND a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rbx

  if ( a3 == 78 )
  {
    if ( *(_DWORD *)(a5 + 16) == -207 )
    {
      v7 = 1LL;
      CCDBurn::_LockCurrentDrive(this, 1, 0);
      CCDBurn::_SetNextPage(this, a2, 6);
    }
    else if ( *(_DWORD *)(a5 + 16) == -201 )
    {
      CCDBurn::_RecordAutoCloseSelection((IPropertyBag **)this, a2);
      return 0LL;
    }
    else
    {
      v7 = 0LL;
      if ( *(_DWORD *)(a5 + 16) == -200 )
      {
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 2LL);
        CCDBurn::_InitAutoCloseSelection((IPropertyBag **)this, a2);
        return 1LL;
      }
    }
  }
  else
  {
    v7 = 0LL;
    if ( a3 == 272 )
    {
      v7 = 1LL;
      CCDBurn::_SetupFirstPage(this, a2, 1);
    }
  }
  return v7;
}
