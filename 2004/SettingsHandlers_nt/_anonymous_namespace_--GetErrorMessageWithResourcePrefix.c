/*
 * XREFs of _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x1800215B4
 * Callers:
 *     ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x18002AD8C (-GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspecta.c)
 *     ?GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x180031FC4 (-GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180034F18 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180035088 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180035174 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x180035BD4 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18003CBA4 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003F694 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005D0F4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x180239BD8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall anonymous_namespace_::GetErrorMessageWithResourcePrefix(
        _QWORD *a1,
        DWORD a2,
        SystemSettings::DataModel *a3)
{
  DWORD v6; // eax
  DWORD v7; // edx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r8
  unsigned __int64 i; // rcx
  unsigned __int64 v11; // r8
  __int64 v12; // r8
  __int64 j; // rax
  __int64 v14; // rcx
  unsigned __int64 k; // rcx
  unsigned __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 m; // rbx
  __int64 v19; // rax
  HSTRING *v20; // r8
  SystemSettings::DataModel *v21; // rcx
  int ResourceStringById; // eax
  wil::details::in1diag3 *v23; // rcx
  HSTRING v24; // rbx
  char *StringRawBuffer; // rax
  unsigned __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rcx
  void **v29; // rbx
  HSTRING *v30; // r8
  int v31; // eax
  wil::details::in1diag3 *v32; // rcx
  HSTRING v33; // rbx
  char *v34; // rax
  unsigned __int64 v35; // r8
  _QWORD *v36; // rax
  HSTRING Buffer; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v39[2]; // [rsp+50h] [rbp-B8h]
  __int64 v40; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v42[13]; // [rsp+100h] [rbp-8h] BYREF
  void *v43[2]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v44; // [rsp+178h] [rbp+70h]
  unsigned __int64 v45; // [rsp+180h] [rbp+78h]
  HSTRING *p_Buffer; // [rsp+188h] [rbp+80h] BYREF
  char v47; // [rsp+190h] [rbp+88h]
  __int64 v48; // [rsp+198h] [rbp+90h]
  unsigned __int64 v49; // [rsp+1A0h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v39[1] = -2LL;
  LODWORD(v39[0]) = a2;
  Buffer = 0LL;
  p_Buffer = &Buffer;
  v47 = 1;
  v6 = FormatMessageW(0x1300u, 0LL, a2, 0x400u, (LPWSTR)&Buffer, 0, 0LL);
  v7 = v6;
  if ( v6 >= 2 && *((_WORD *)Buffer + v6 - 2) == 13 && *((_WORD *)Buffer + v6 - 1) == 10 )
    v7 = v6 - 2;
  v45 = 7LL;
  v44 = 0LL;
  LOWORD(v43[0]) = 0;
  std::wstring::assign(v43, (char *)Buffer, v7);
  LocalFree(Buffer);
  v8 = 0xCBF29CE484222325uLL;
  v9 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
    v9 = 0x100000001B3LL * (*((unsigned __int8 *)v39 + i) ^ v9);
  v11 = qword_18039A2A8 & (HIDWORD(v9) ^ v9);
  if ( qword_18039A2B0 <= v11 )
    v11 += -1LL - ((unsigned __int64)qword_18039A2A8 >> 1);
  v12 = 2 * v11;
  for ( j = *(_QWORD *)(xmmword_18039A290 + 8 * v12); ; j = *(_QWORD *)j )
  {
    v14 = *(_QWORD *)(xmmword_18039A290 + 8 * v12) == qword_18039A280
        ? qword_18039A280
        : **(_QWORD **)(xmmword_18039A290 + 8 * v12 + 8);
    if ( j == v14 )
      break;
    if ( *(_DWORD *)(j + 16) == a2 )
      goto LABEL_17;
  }
  j = qword_18039A280;
LABEL_17:
  if ( j != qword_18039A280 )
  {
    a1[3] = 7LL;
    a1[2] = 0LL;
    *(_WORD *)a1 = 0;
    std::wstring::_Assign_rv(a1, v43);
    goto LABEL_63;
  }
  if ( !v44 )
  {
    for ( k = 0LL; k < 4; ++k )
      v8 = 0x100000001B3LL * (*((unsigned __int8 *)v39 + k) ^ v8);
    v16 = qword_18039A2E8 & (HIDWORD(v8) ^ v8);
    if ( qword_18039A2F0 <= v16 )
      v16 += -1LL - ((unsigned __int64)qword_18039A2E8 >> 1);
    v17 = 2 * v16;
    for ( m = *(_QWORD *)(xmmword_18039A2D0 + 8 * v17); ; m = *(_QWORD *)m )
    {
      v19 = *(_QWORD *)(xmmword_18039A2D0 + 8 * v17) == qword_18039A2C0
          ? qword_18039A2C0
          : **(_QWORD **)(xmmword_18039A2D0 + 8 * v17 + 8);
      if ( m == v19 )
        break;
      if ( *(_DWORD *)(m + 16) == a2 )
        goto LABEL_32;
    }
    m = qword_18039A2C0;
LABEL_32:
    if ( m == qword_18039A2C0 )
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        &v40,
        v17,
        xmmword_18039A2D0,
        qword_18039A280);
      v27 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(&v41, L"0x");
      if ( v27 )
        v28 = v27 + *(int *)(*(_QWORD *)v27 + 4LL);
      else
        v28 = 0LL;
      *(_DWORD *)(v28 + 24) &= 0xFFFFF9FF;
      *(_DWORD *)(v28 + 24) |= 0x800u;
      std::basic_ostream<unsigned short>::operator<<(v27, a2);
      v29 = (void **)std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                       &v40,
                       &p_Buffer);
      if ( v43 != v29 )
      {
        if ( v45 >= 8 )
          operator delete(v43[0]);
        v45 = 7LL;
        v44 = 0LL;
        LOWORD(v43[0]) = 0;
        std::wstring::_Assign_rv(v43, v29);
      }
      if ( v49 >= 8 )
        operator delete(p_Buffer);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v42);
      v42[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((struct std::ios_base *)v42);
    }
    else
    {
      WindowsDeleteString(0LL);
      Buffer = 0LL;
      v21 = (SystemSettings::DataModel *)(m + 24);
      if ( *(_QWORD *)(m + 48) >= 8uLL )
        v21 = *(SystemSettings::DataModel **)v21;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v21, &Buffer, v20);
      v23 = retaddr;
      if ( ResourceStringById < 0 )
      {
LABEL_67:
        wil::details::in1diag3::Throw_Hr(
          v23,
          (void *)0x1C4,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)ResourceStringById);
        __debugbreak();
      }
      v24 = Buffer;
      if ( !Buffer )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1C5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        goto LABEL_69;
      }
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(Buffer, 0LL);
      if ( *(_WORD *)StringRawBuffer )
      {
        v26 = -1LL;
        do
          ++v26;
        while ( *(_WORD *)&StringRawBuffer[2 * v26] );
      }
      else
      {
        v26 = 0LL;
      }
      std::wstring::assign(v43, StringRawBuffer, v26);
      WindowsDeleteString(v24);
    }
  }
  WindowsDeleteString(0LL);
  Buffer = 0LL;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(SystemSettings::DataModel **)a3;
  v31 = SystemSettings::DataModel::GetResourceStringById(a3, &Buffer, v30);
  v32 = retaddr;
  if ( v31 < 0 )
  {
LABEL_69:
    wil::details::in1diag3::Throw_Hr(
      v32,
      (void *)0x1D2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v31);
    JUMPOUT(0x180021B00LL);
  }
  v33 = Buffer;
  if ( !Buffer )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_67;
  }
  v34 = (char *)WindowsGetStringRawBuffer(Buffer, 0LL);
  v49 = 7LL;
  v48 = 0LL;
  LOWORD(p_Buffer) = 0;
  if ( *(_WORD *)v34 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( *(_WORD *)&v34[2 * v35] );
  }
  else
  {
    v35 = 0LL;
  }
  std::wstring::assign((void **)&p_Buffer, v34, v35);
  v36 = (_QWORD *)std::wstring::append(&p_Buffer, v43, 0LL, -1LL);
  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  std::wstring::_Assign_rv(a1, v36);
  if ( v49 >= 8 )
    operator delete(p_Buffer);
  v49 = 7LL;
  v48 = 0LL;
  LOWORD(p_Buffer) = 0;
  WindowsDeleteString(v33);
LABEL_63:
  if ( v45 >= 8 )
    operator delete(v43[0]);
  return a1;
}
