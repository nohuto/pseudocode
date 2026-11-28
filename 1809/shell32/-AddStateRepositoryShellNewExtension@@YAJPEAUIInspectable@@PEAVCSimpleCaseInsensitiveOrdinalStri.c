/*
 * XREFs of ?AddStateRepositoryShellNewExtension@@YAJPEAUIInspectable@@PEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1804998E8
 * Callers:
 *     ?TryGetStateRepositoryShellNewExtensions@@YAJPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18049F038 (-TryGetStateRepositoryShellNewExtensions@@YAJPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18035616C (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x18035DAA4 (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensit.c)
 *     ?CheckFileTypeForShellNew@@YAJPEAUIInspectable@@PEA_N@Z @ 0x180499C70 (-CheckFileTypeForShellNew@@YAJPEAUIInspectable@@PEA_N@Z.c)
 *     ?LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18049C298 (-LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall AddStateRepositoryShellNewExtension(
        struct IInspectable *a1,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  unsigned int v8; // edi
  unsigned __int64 v9; // rbx
  __int64 v10; // rdi
  const WCHAR *StringRawBuffer; // r14
  const WCHAR *v12; // rax
  __int64 v13; // rdx
  int RoomAt; // eax
  __int64 v15; // rdx
  void *v16; // rbx
  __int64 v17; // rdx
  unsigned __int64 v18; // r14
  _QWORD *v19; // rcx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-40h]
  bool v21; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v4 = CheckFileTypeForShellNew(a1, &v21);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1021LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  if ( !v21 )
    return 0LL;
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v7 = LookupStringFromPropertySet(a1, L"#text", &string);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = -1LL;
    v10 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( *((_QWORD *)a2 + 1) )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)a2 + 8 * v10), -1, StringRawBuffer, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v10 >= *((_QWORD *)a2 + 1) )
          goto LABEL_9;
      }
      goto LABEL_16;
    }
LABEL_9:
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v12 = WindowsGetStringRawBuffer(string, 0LL);
    do
      ++v9;
    while ( v12[v9] );
    RoomAt = _AllocStringWorker<CTCoAllocPolicy>((__int64)&pv, v13, v12, v9, bIgnoreCase, (char **)&pv);
    v16 = pv;
    v8 = RoomAt;
    if ( RoomAt >= 0 )
    {
      CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
        a2,
        v15,
        (LPCWCH *)&pv,
        &v22);
      v18 = v22;
      RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
                 a2,
                 v22);
      v8 = RoomAt;
      if ( RoomAt >= 0 )
      {
        v19 = (_QWORD *)(*(_QWORD *)a2 + 8 * v18);
        if ( v19 )
          *v19 = v16;
LABEL_16:
        WindowsDeleteString(string);
        return 0LL;
      }
      v17 = 1034LL;
    }
    else
    {
      v17 = 1033LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)RoomAt);
    if ( v16 )
      CoTaskMemFree(v16);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1026LL,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v7);
LABEL_21:
  WindowsDeleteString(string);
  return v8;
}
