/*
 * XREFs of ?SetAccessibleText@ConflictItemTile@@AEAAJXZ @ 0x1802788B4
 * Callers:
 *     ?OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180276BC0 (-OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?SetSubText@ConflictItemTile@@AEAAJPEBG@Z @ 0x180278CF0 (-SetSubText@ConflictItemTile@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004AC08 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18004AC34 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18004AF30 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18009FCF8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ConflictItemTile::SetAccessibleText(ConflictItemTile *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  char *v14; // rcx
  signed __int64 v15; // rax
  __int64 v16; // r9
  __int16 v17; // r10
  char *v18; // rax
  int v19; // eax
  struct DirectUI::Value *String; // rbx
  const struct DirectUI::PropertyInfo *v21; // rax
  int v22; // eax
  int v24[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v25; // [rsp+28h] [rbp-30h]
  __int64 v26; // [rsp+30h] [rbp-28h]
  DirectUI::Value *v27; // [rsp+38h] [rbp-20h] BYREF
  DirectUI::Value *v28; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v28 = 0LL;
  v2 = StrToID(L"idTileAction");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)Descendent + 24LL))(
         Descendent,
         &v28);
  if ( !v4 )
  {
LABEL_23:
    v6 = 0;
    goto LABEL_24;
  }
  *(_QWORD *)v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v24,
         v4,
         0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = StrToID(L"idTileSubText");
    v8 = DirectUI::Element::FindDescendent(this, v7);
    if ( v8 )
    {
      v9 = *(_QWORD *)v8;
      v27 = 0LL;
      v10 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(v9 + 24))(v8, &v27);
      if ( v10 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v24);
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (LPVOID *)v24,
                v25 + 1);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x62B,
            (__int64)"shell\\shell32\\operationstatusmgr.cpp",
            (const char *)(unsigned int)v11);
        }
        else
        {
          v12 = 2LL;
          v13 = v25;
          v14 = (char *)(*(_QWORD *)v24 + 2 * v25);
          v15 = (char *)L"\n" - v14;
          do
          {
            v16 = v12 - 1;
            if ( v12 == 1 )
              break;
            v17 = *(_WORD *)&v14[v15];
            if ( !v17 )
              break;
            *(_WORD *)v14 = v17;
            --v12;
            v14 += 2;
          }
          while ( v16 );
          v18 = v14 - 2;
          if ( v12 )
            v18 = v14;
          v25 = v13 + 1;
          *(_WORD *)v18 = 0;
        }
        v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v24, v10);
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x62C,
            (__int64)"shell\\shell32\\operationstatusmgr.cpp",
            (const char *)(unsigned int)v19);
      }
      CValuePtr::Release(&v27);
    }
    String = DirectUI::Value::CreateString(*(const unsigned __int16 **)v24, 0LL);
    v21 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp();
    v22 = DirectUI::Element::SetValue(this, v21, 1, String);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x631,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v22);
    if ( String )
      DirectUI::Value::Release(String);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x622,
    (__int64)"shell\\shell32\\operationstatusmgr.cpp",
    (const char *)(unsigned int)v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
LABEL_24:
  CValuePtr::Release(&v28);
  return v6;
}
