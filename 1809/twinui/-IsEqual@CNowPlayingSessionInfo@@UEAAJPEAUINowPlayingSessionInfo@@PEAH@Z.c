/*
 * XREFs of ?IsEqual@CNowPlayingSessionInfo@@UEAAJPEAUINowPlayingSessionInfo@@PEAH@Z @ 0x1803DD310
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNowPlayingSessionInfo::IsEqual(
        CNowPlayingSessionInfo *this,
        struct INowPlayingSessionInfo *a2,
        int *a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  LPCWCH lpString1; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h]
  __int64 v11; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v13; // [rsp+78h] [rbp+28h] BYREF
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF

  lpString1 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    *a3 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v10 = -1LL;
    v11 = -1LL;
    v7 = (*(__int64 (__fastcall **)(struct INowPlayingSessionInfo *, __int64 *, int *, LPCWCH *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &v14,
           &v13,
           &lpString1);
    v6 = v7;
    if ( v7 >= 0 )
    {
      if ( v14 == *((_QWORD *)this + 9)
        && v13 == *((_DWORD *)this + 20)
        && CompareStringOrdinal(lpString1, -1, *((LPCWCH *)this + 6), -1, 1) == 2 )
      {
        *a3 = 1;
      }
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"avcore\\npsm\\lib\\sessioninfo.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_d3c4645499f53d371735dba92c38b89b_Traceguids);
    }
    v6 = -2147467261;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return v6;
}
