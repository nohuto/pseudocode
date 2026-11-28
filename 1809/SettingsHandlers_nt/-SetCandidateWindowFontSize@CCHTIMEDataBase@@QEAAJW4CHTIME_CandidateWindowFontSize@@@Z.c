/*
 * XREFs of ?SetCandidateWindowFontSize@CCHTIMEDataBase@@QEAAJW4CHTIME_CandidateWindowFontSize@@@Z @ 0x1800546D0
 * Callers:
 *     ?SetSelectedIndex@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180052970 (-SetSelectedIndex@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800BB220 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18016D3D8 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 *     ?_SetStringValueInSubKey@@YAJPEBG00@Z @ 0x18016D58C (-_SetStringValueInSubKey@@YAJPEBG00@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCHTIMEDataBase::SetCandidateWindowFontSize(_DWORD *a1, unsigned int a2)
{
  int v4; // ebx
  const unsigned __int16 *v5; // rax
  const unsigned __int16 *v6; // rax
  unsigned __int16 *v8[4]; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  if ( a2 != a1[5] )
  {
    if ( a2 <= 2 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 64LL))(a1) )
      {
        memset(v8, 0, 24);
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               v8,
               L"0x%08x",
               a2);
        if ( v4 >= 0 )
        {
          v5 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 56LL))(a1);
          v4 = _SetStringValueInSubKey(L"Software\\Microsoft\\IME\\15.0\\IMETC", v5, v8[0]);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v8);
      }
      else
      {
        v6 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 56LL))(a1);
        v4 = _SetDWORDValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHT", v6, a2);
      }
      if ( v4 >= 0 )
        a1[5] = a2;
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v4;
}
