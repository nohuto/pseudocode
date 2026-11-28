/*
 * XREFs of ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x1802551C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000AC70 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18001ED34 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??$replace@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@G@std@@YAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0AEBG1@Z @ 0x18007789C (--$replace@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@G@std@@YAXV-$_.c)
 *     ?reset@?$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U?$default_delete@VRWLockIPCReentrant@TaihangCore@@@std@@@std@@QEAAXPEAVRWLockIPCReentrant@TaihangCore@@@Z @ 0x180077904 (-reset@-$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U-$default_delete@VRWLockIPCReentrant@Taiha.c)
 *     ??0RWLockIPCReentrant@TaihangCore@@QEAA@PEBG@Z @ 0x180077B28 (--0RWLockIPCReentrant@TaihangCore@@QEAA@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18008A0D0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800AA044 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?begin@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1800AA1BC (-begin@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180168C50 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?CleanUp@DictUdx@TaihangCore@@IEAAXXZ @ 0x18025485C (-CleanUp@DictUdx@TaihangCore@@IEAAXXZ.c)
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x180254E70 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 *     ?SetObjectToLowIntegrity@TaihangCore@@YA_NPEAX@Z @ 0x1802556AC (-SetObjectToLowIntegrity@TaihangCore@@YA_NPEAX@Z.c)
 *     TaihangCore::UdxWriteLog @ 0x180255D5C (TaihangCore--UdxWriteLog.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall TaihangCore::DictUdx::Open(TaihangCore::DictUdx *this, wchar_t *lpFileName)
{
  unsigned __int64 *v4; // rbx
  _QWORD *v5; // rax
  char v6; // bl
  const WCHAR *lpName; // rax
  HANDLE FileMappingW; // rax
  const wchar_t *v9; // rcx
  DWORD LastError; // r12d
  LPVOID v11; // rax
  char DataFromFile; // r14
  TaihangCore::RWLockIPCReentrant *v14; // r14
  WCHAR *v15; // rax
  TaihangCore::RWLockIPCReentrant *v16; // rax
  void *v17; // rdx
  _DWORD *v18; // rax
  unsigned __int16 v19; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int16 v20; // [rsp+3Ah] [rbp-57h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-51h] BYREF
  __int64 v22; // [rsp+50h] [rbp-41h] BYREF
  void *v23[4]; // [rsp+58h] [rbp-39h] BYREF
  void *v24[4]; // [rsp+78h] [rbp-19h] BYREF
  void *Src[4]; // [rsp+98h] [rbp+7h] BYREF

  v21[1] = -2LL;
  std::wstring::wstring(v23, lpFileName);
  v19 = 47;
  v20 = 92;
  v4 = std::wstring::end(v23, &v22);
  v5 = std::wstring::begin(v23, v21);
  std::replace<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short>(
    (_WORD *)*v5,
    *v4,
    &v20,
    &v19);
  std::wstring::wstring(Src);
  std::wstring::append(Src, (char *)L"Local\\Taihang/Mutex/");
  std::wstring::append((__int64)Src, (__int64)v23);
  std::wstring::wstring(v24);
  std::wstring::append(v24, (char *)L"Local\\Taihang/FileMap/");
  std::wstring::append((__int64)v24, (__int64)v23);
  v6 = 0;
  if ( *((_QWORD *)this + 1) )
    goto LABEL_10;
  *((_QWORD *)this + 1) = 0LL;
  *((_WORD *)this + 16) = 0;
  if ( *((_BYTE *)this + 562) )
    lpName = (const WCHAR *)std::wstring::c_str(v24);
  else
    lpName = 0LL;
  FileMappingW = CreateFileMappingW((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 4u, 0, 0x145380u, lpName);
  *((_QWORD *)this + 2) = FileMappingW;
  if ( !FileMappingW )
  {
    v9 = L"[UDX::Open] cannot open FileMapping object";
LABEL_9:
    TaihangCore::UdxWriteLog(v9);
LABEL_10:
    TaihangCore::DictUdx::CleanUp(this);
LABEL_11:
    DataFromFile = v6;
    goto LABEL_12;
  }
  LastError = GetLastError();
  v11 = MapViewOfFile(*((HANDLE *)this + 2), *((_BYTE *)this + 563) != 0 ? 2 : 4, 0, 0, 0x145380uLL);
  *((_QWORD *)this + 1) = v11;
  if ( !v11 )
  {
    v9 = L"[UDX::Open] - cannot map view of user lexicon";
    goto LABEL_9;
  }
  if ( *((_BYTE *)this + 562) )
  {
    v14 = (TaihangCore::RWLockIPCReentrant *)operator new(0x38uLL);
    v21[0] = v14;
    if ( v14 )
    {
      v15 = (WCHAR *)std::wstring::c_str(Src);
      v16 = TaihangCore::RWLockIPCReentrant::RWLockIPCReentrant(v14, v15);
    }
    else
    {
      v16 = 0LL;
    }
  }
  else
  {
    v16 = 0LL;
  }
  std::unique_ptr<TaihangCore::RWLockIPCReentrant>::reset((TaihangCore::RWLockIPCReentrant **)this + 3, v16);
  if ( LastError == 183 )
  {
    v18 = (_DWORD *)*((_QWORD *)this + 1);
    if ( *v18 != -2121749931 || v18[1] != 6291458 )
    {
      v9 = L"[UDX::Open] - unknown version of user lexicon";
      goto LABEL_9;
    }
LABEL_21:
    wcscpy_s((wchar_t *)this + 16, 0x105uLL, lpFileName);
    v6 = 1;
    goto LABEL_11;
  }
  if ( *((_BYTE *)this + 563) )
    goto LABEL_21;
  TaihangCore::SetObjectToLowIntegrity(*((TaihangCore **)this + 2), v17);
  DataFromFile = TaihangCore::DictUdx::LoadDataFromFile(this, lpFileName);
  if ( DataFromFile )
    wcscpy_s((wchar_t *)this + 16, 0x105uLL, lpFileName);
  else
    TaihangCore::DictUdx::CleanUp(this);
LABEL_12:
  std::wstring::~wstring(v24);
  std::wstring::~wstring(Src);
  std::wstring::~wstring(v23);
  return DataFromFile;
}
