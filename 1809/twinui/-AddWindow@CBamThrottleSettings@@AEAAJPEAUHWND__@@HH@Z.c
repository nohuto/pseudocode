/*
 * XREFs of ?AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z @ 0x180059610
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x180058980 (-s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@PEAVCTrackedWindow@@V?$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z @ 0x1800599C4 (-_Reserve@-$vector@PEAVCTrackedWindow@@V-$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBamThrottleSettings::AddWindow(CBamThrottleSettings *this, HWND a2, int a3, int a4)
{
  _DWORD *v8; // rax
  const char *v9; // r9
  _DWORD *v10; // rbx
  unsigned int v11; // esi
  _QWORD *v12; // rdi
  unsigned __int64 v13; // rax
  bool v14; // cl
  __int64 v15; // rdx
  __int64 v17; // rbx
  _QWORD v18[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v18[1] = -2LL;
  v8 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  v18[0] = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = a2;
    v8[2] = a3;
    v8[3] = a4;
    v11 = 0;
  }
  else
  {
    v11 = 0;
    v10 = 0LL;
  }
  v18[0] = v10;
  if ( v10 )
  {
    try
    {
      v12 = (_QWORD *)((char *)this + 224);
      v13 = *((_QWORD *)this + 29);
      v14 = (unsigned __int64)v18 < v13 && *v12 <= (unsigned __int64)v18;
      v15 = *((_QWORD *)this + 30);
      if ( v14 )
      {
        v17 = ((__int64)v18 - *v12) >> 3;
        if ( v13 == v15 )
          std::vector<CTrackedWindow *>::_Reserve((char *)this + 224);
        **((_QWORD **)this + 29) = *(_QWORD *)(*v12 + 8 * v17);
      }
      else
      {
        if ( v13 == v15 )
          std::vector<CTrackedWindow *>::_Reserve((char *)this + 224);
        **((_QWORD **)this + 29) = v10;
      }
      *((_QWORD *)this + 29) += 8LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x60C,
                             (unsigned int)"shell\\twinui\\bamthrottlesettings\\lib\\bamthrottlesettingsimpl.cpp",
                             v9);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
