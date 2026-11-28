/*
 * XREFs of ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801C96B4
 * Callers:
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180122D70 (-GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062448 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1801C916C (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 *     ?HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z @ 0x1801C99E4 (-HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenTimeDateHelper::GetDateString(char *a1)
{
  int ActivationFactory; // eax
  int v3; // ebx
  unsigned __int16 *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rsi
  const unsigned __int16 *v7; // rcx
  IMalloc *StringRawBuffer; // rax
  int v9; // eax
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  _QWORD *v14; // rcx
  BOOL hasEmbedNull; // [rsp+40h] [rbp-59h] BYREF
  _QWORD *v17; // [rsp+48h] [rbp-51h] BYREF
  __int64 v18; // [rsp+50h] [rbp-49h] BYREF
  SYSTEMTIME v19; // [rsp+60h] [rbp-39h] BYREF
  _FILETIME FileTime; // [rsp+70h] [rbp-29h] BYREF
  HSTRING string; // [rsp+78h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-19h] BYREF
  _SYSTEMTIME v23; // [rsp+A0h] [rbp+7h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+B0h] [rbp+17h] BYREF
  _SYSTEMTIME v25; // [rsp+C0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  GetLocalTime(&SystemTime);
  v17 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Globalization.DateTimeFormatting.DateTimeFormatter",
         0x3Au,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = RoGetActivationFactory(string, &GUID_ec8d8a53_1a2e_412d_8815_3b745fb1a2a0, &v17);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_29;
  }
  hstringHeader.Reserved.Reserved1 = (PVOID)-1LL;
  v4 = 0LL;
  v18 = 0LL;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
  v5 = *v17;
  string = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, __int64, int, __int64 *))(v5 + 72))(
         v17,
         0LL,
         3LL,
         1LL,
         3,
         &v18);
  if ( v3 >= 0 )
  {
    v6 = v18;
    v23 = SystemTime;
    v3 = _ConvertTimeZone(&v23, 514, 0x102u);
    if ( v3 < 0 )
    {
      v25 = 0LL;
    }
    else
    {
      v25 = v23;
      v19 = v23;
      if ( SystemTimeToFileTime(&v19, &FileTime) && (FileTime.dwHighDateTime & 0x80000000) == 0 )
      {
        *(_QWORD *)&v19.wYear = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, SYSTEMTIME *))(*(_QWORD *)v6 + 112LL))(
               v6,
               FileTime.dwLowDateTime | (HIDWORD(*(unsigned __int64 *)&FileTime) << 32),
               &v19);
        if ( v3 >= 0 )
        {
          hasEmbedNull = 0;
          WindowsStringHasEmbeddedNull(*(HSTRING *)&v19.wYear, &hasEmbedNull);
          if ( hasEmbedNull )
          {
            v3 = -2147024809;
          }
          else
          {
            StringRawBuffer = (IMalloc *)WindowsGetStringRawBuffer(*(HSTRING *)&v19.wYear, 0LL);
            v9 = CoAllocString(StringRawBuffer, (unsigned __int16 **)&string);
            v4 = (unsigned __int16 *)string;
            v3 = v9;
          }
        }
        v7 = *(const unsigned __int16 **)&v19.wYear;
        if ( *(_QWORD *)&v19.wYear )
          WindowsDeleteString(*(HSTRING *)&v19.wYear);
      }
      else
      {
        v3 = -2147483637;
      }
    }
    if ( v3 >= 0 )
      CLockScreenTimeDateHelper::HandleDigitSubstitution(v7, v4);
  }
  v10 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v3 < 0 )
  {
    v11 = (unsigned int)v3;
    v12 = 125LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
      (const char *)v11);
    goto LABEL_27;
  }
  v13 = StringCchCopyW(a1, 260LL, (char *)v4);
  v3 = v13;
  if ( v13 < 0 )
  {
    v11 = (unsigned int)v13;
    v12 = 127LL;
    goto LABEL_25;
  }
  v3 = 0;
LABEL_27:
  if ( v4 )
    CoTaskMemFree(v4);
LABEL_29:
  v14 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
  }
  return (unsigned int)v3;
}
