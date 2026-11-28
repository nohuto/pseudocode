/*
 * XREFs of ?_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z @ 0x180408ECC
 * Callers:
 *     ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180408AFC (-OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AE70 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 */

__int64 __fastcall CControlPanelTypeAhead::_IncrementSearchString(CControlPanelTypeAhead *this, __int16 a2)
{
  char v3; // di
  __int64 v4; // rcx
  __int64 result; // rax
  __int16 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = 0;
  if ( (unsigned int)(GetMessageTime() - *((_DWORD *)this + 8)) > 0x3E8 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 8);
    v3 = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v4, &Shell32_ControlPanel_TypeAheadSearch_Timeout_Info);
  }
  *((_DWORD *)this + 8) = GetMessageTime();
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
             (_QWORD *)this + 1,
             (__int64)&v6,
             1uLL);
  if ( (int)result >= 0 )
    return v3 == 0;
  return result;
}
