/*
 * XREFs of ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x18030BC40
 * Callers:
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x180309DE0 (-_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollectio.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x18030BD18 (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x18030376C (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180304600 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(CViewFilterFactory *this)
{
  bool v2; // bl
  __int64 v3; // rcx
  const unsigned __int16 *v4; // rdx
  HSTRING *v5; // rax
  unsigned int v7; // [rsp+20h] [rbp-48h] BYREF
  HSTRING string[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v9; // [rsp+38h] [rbp-30h] BYREF

  string[1] = (HSTRING)-2LL;
  v2 = 0;
  v3 = *((_QWORD *)this + 1);
  if ( v3 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 56LL))(v3, &v7) >= 0 && v7 )
  {
    if ( v7 <= 1 )
    {
      string[0] = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, HSTRING *))(**((_QWORD **)this + 1) + 48LL))(
             *((_QWORD *)this + 1),
             0LL,
             string) >= 0 )
      {
        v5 = Windows::Internal::StringReference::StringReference(&v9, (const unsigned __int16 (*)[2])v4);
        v2 = Windows::Internal::operator!=(string, v5);
      }
      if ( string[0] )
        WindowsDeleteString(string[0]);
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
