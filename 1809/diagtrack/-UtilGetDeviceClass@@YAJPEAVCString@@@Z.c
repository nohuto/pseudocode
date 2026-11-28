/*
 * XREFs of ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801DB2C4
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801D95A4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000DAB8 (--_U@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801D8A1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801D8A40 (WPP_SF_d.c)
 *     ??1CString@@QEAA@XZ @ 0x1801DBF24 (--1CString@@QEAA@XZ.c)
 *     ?Append@CString@@QEAAJPEB_W@Z @ 0x1801DBF74 (-Append@CString@@QEAAJPEB_W@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801DC338 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x1801DC4FC (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801DC5FC (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetDeviceClass(struct CString *this, unsigned __int16 a2, int a3)
{
  wchar_t *v4; // rdi
  void *v5; // r14
  __int64 v6; // r9
  HMODULE Library; // rsi
  signed int v8; // ebx
  FARPROC ProcAddress; // rax
  __int64 v10; // r9
  __int64 (__fastcall *v11)(unsigned int *, unsigned int *, wchar_t *, void *); // rbx
  NTSTATUS v12; // eax
  __int64 v13; // r9
  signed int v14; // eax
  __int64 v15; // r9
  CString *v16; // rcx
  __int64 v17; // rdx
  void *v18; // rax
  CString *v19; // rcx
  __int64 v20; // rdx
  const struct std::nothrow_t *v21; // rdx
  LPCWSTR lpLibFileName; // [rsp+38h] [rbp-18h] BYREF
  int v24; // [rsp+40h] [rbp-10h]
  int v25; // [rsp+44h] [rbp-Ch]
  unsigned int v26; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v27; // [rsp+90h] [rbp+40h] BYREF

  v27 = 0;
  v26 = 0;
  v4 = 0LL;
  v5 = 0LL;
  lpLibFileName = 0LL;
  v25 = 0;
  v24 = 0;
  if ( (int)CString::GetSystemDirectory2((CString *)&lpLibFileName, a2, a3) < 0 )
  {
    CString::~CString((CString *)&lpLibFileName);
    goto LABEL_7;
  }
  if ( (int)CString::Append((CString *)&lpLibFileName, (const wchar_t *)L"ntdll.dll") < 0 )
  {
    CString::UnInitialize((CString *)&lpLibFileName, 1);
    Library = 0LL;
  }
  else
  {
    Library = LoadLibraryExW(lpLibFileName, 0LL, 0);
    CString::~CString((CString *)&lpLibFileName);
  }
  if ( !Library )
  {
LABEL_7:
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 186LL, &WPP_3a1f321256b7359a2b0bed504498f5af_Traceguids, v6);
    return (unsigned int)-2147023739;
  }
  ProcAddress = GetProcAddress(Library, "RtlConvertDeviceFamilyInfoToString");
  v11 = (__int64 (__fastcall *)(unsigned int *, unsigned int *, wchar_t *, void *))ProcAddress;
  if ( !ProcAddress )
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 187LL, &WPP_3a1f321256b7359a2b0bed504498f5af_Traceguids, v10);
    v8 = -2147024769;
    goto LABEL_47;
  }
  v12 = ((__int64 (__fastcall *)(unsigned int *, unsigned int *, _QWORD, _QWORD))ProcAddress)(&v27, &v26, 0LL, 0LL);
  if ( v12 != -1073741789 )
  {
LABEL_17:
    v14 = RtlNtStatusToDosError(v12);
    v8 = v14;
    if ( v14 > 0 )
      v8 = (unsigned __int16)v14 | 0x80070000;
    goto LABEL_47;
  }
  if ( !v27 || !v26 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_46;
    v20 = 188LL;
    goto LABEL_45;
  }
  v4 = (wchar_t *)operator new[](saturated_mul(v27, 2uLL));
  if ( v4 )
  {
    v18 = operator new[](saturated_mul(v26, 2uLL));
    v5 = v18;
    if ( !v18 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_26;
      v17 = 190LL;
      goto LABEL_25;
    }
    v12 = v11(&v27, &v26, v4, v18);
    if ( v12 < 0 )
      goto LABEL_17;
    if ( v27 && v26 )
    {
      v8 = CString::Copy(this, v4);
      if ( v8 >= 0 )
      {
        v8 = 0;
      }
      else if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xC0u,
          (__int64)&WPP_3a1f321256b7359a2b0bed504498f5af_Traceguids,
          v8);
      }
      goto LABEL_47;
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
    {
LABEL_46:
      v8 = -2147467261;
      goto LABEL_47;
    }
    v20 = 191LL;
LABEL_45:
    WPP_SF_(*((_QWORD *)v19 + 2), v20, &WPP_3a1f321256b7359a2b0bed504498f5af_Traceguids, v13);
    goto LABEL_46;
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
    goto LABEL_26;
  v17 = 189LL;
LABEL_25:
  WPP_SF_(*((_QWORD *)v16 + 2), v17, &WPP_3a1f321256b7359a2b0bed504498f5af_Traceguids, v15);
LABEL_26:
  v8 = -2147024882;
LABEL_47:
  FreeLibrary(Library);
  if ( v5 )
    operator delete(v5, v21);
  if ( v4 )
    operator delete(v4, v21);
  return (unsigned int)v8;
}
