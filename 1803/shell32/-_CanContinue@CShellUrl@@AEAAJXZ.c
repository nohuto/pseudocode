/*
 * XREFs of ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800ACA24
 * Callers:
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1800AD174 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800AD2FC (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800AD464 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800AD824 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1800AD934 (-_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1800AD9A0 (-_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x1800ADA3C (-_ParseDrive@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x1800ADB74 (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800ADC00 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A8B30 (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x1802A8C04 (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1802A8CE4 (-_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x1802A8D3C (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x1802A8DBC (-_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1802A8E58 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x1802A8FE4 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1802A928C (-_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1802A941C (-_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?TestCancel@CCancelWithEvent@@UEAAJXZ @ 0x1800ADEE0 (-TestCancel@CCancelWithEvent@@UEAAJXZ.c)
 */

__int64 __fastcall CShellUrl::_CanContinue(CShellUrl *this)
{
  CCancelWithEvent *v1; // rcx
  __int64 result; // rax
  __int64 (*v3)(void); // rax

  v1 = (CCancelWithEvent *)*((_QWORD *)this + 14);
  result = 0LL;
  if ( v1 )
  {
    v3 = *(__int64 (**)(void))(*(_QWORD *)v1 + 32LL);
    if ( (char *)v3 == (char *)CCancelWithEvent::TestCancel )
      return CCancelWithEvent::TestCancel(v1);
    else
      return v3();
  }
  return result;
}
