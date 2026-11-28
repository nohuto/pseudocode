/*
 * XREFs of ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180185C00
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180183F28 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CFB8 (--_U@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180183464 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801834C8 (WPP_SF_D.c)
 *     ??1CString@@QEAA@XZ @ 0x18018682C (--1CString@@QEAA@XZ.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x180186870 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x180186C28 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180186DE4 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x180186ED4 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetDeviceClass(struct CString *this, unsigned __int16 a2, int a3)
{
  unsigned __int16 *v4; // rdi
  void *v5; // r14
  HMODULE Library; // rsi
  signed int v7; // ebx
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *v9)(unsigned int *, unsigned int *, unsigned __int16 *, void *); // rbx
  NTSTATUS v10; // eax
  signed int v11; // eax
  CString *v12; // rcx
  unsigned __int16 v13; // dx
  void *v14; // rax
  CString *v15; // rcx
  unsigned __int16 v16; // dx
  LPCWSTR lpLibFileName; // [rsp+38h] [rbp-18h] BYREF
  int v19; // [rsp+40h] [rbp-10h]
  int v20; // [rsp+44h] [rbp-Ch]
  unsigned int v21; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v22; // [rsp+90h] [rbp+40h] BYREF

  v22 = 0;
  v21 = 0;
  v4 = 0LL;
  v5 = 0LL;
  lpLibFileName = 0LL;
  v20 = 0;
  v19 = 0;
  if ( (int)CString::GetSystemDirectory2((CString *)&lpLibFileName, a2, a3) < 0 )
  {
    CString::~CString((CString *)&lpLibFileName);
    goto LABEL_7;
  }
  if ( (int)CString::Append((CString *)&lpLibFileName, L"ntdll.dll") < 0 )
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBAu, (__int64)&WPP_4d71e4f9c50a3bc8199bb30795df8697_Traceguids);
    return (unsigned int)-2147023739;
  }
  ProcAddress = GetProcAddress(Library, "RtlConvertDeviceFamilyInfoToString");
  v9 = (__int64 (__fastcall *)(unsigned int *, unsigned int *, unsigned __int16 *, void *))ProcAddress;
  if ( !ProcAddress )
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBBu, (__int64)&WPP_4d71e4f9c50a3bc8199bb30795df8697_Traceguids);
    v7 = -2147024769;
    goto LABEL_47;
  }
  v10 = ((__int64 (__fastcall *)(unsigned int *, unsigned int *, _QWORD, _QWORD))ProcAddress)(&v22, &v21, 0LL, 0LL);
  if ( v10 != -1073741789 )
  {
LABEL_17:
    v11 = RtlNtStatusToDosError(v10);
    v7 = v11;
    if ( v11 > 0 )
      v7 = (unsigned __int16)v11 | 0x80070000;
    goto LABEL_47;
  }
  if ( !v22 || !v21 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_46;
    v16 = 188;
    goto LABEL_45;
  }
  v4 = (unsigned __int16 *)operator new[](saturated_mul(v22, 2uLL));
  if ( v4 )
  {
    v14 = operator new[](saturated_mul(v21, 2uLL));
    v5 = v14;
    if ( !v14 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_26;
      v13 = 190;
      goto LABEL_25;
    }
    v10 = v9(&v22, &v21, v4, v14);
    if ( v10 < 0 )
      goto LABEL_17;
    if ( v22 && v21 )
    {
      v7 = CString::Copy(this, v4);
      if ( v7 >= 0 )
      {
        v7 = 0;
      }
      else if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xC0u,
          (__int64)&WPP_4d71e4f9c50a3bc8199bb30795df8697_Traceguids,
          v7);
      }
      goto LABEL_47;
    }
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
    {
LABEL_46:
      v7 = -2147467261;
      goto LABEL_47;
    }
    v16 = 191;
LABEL_45:
    WPP_SF_(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_4d71e4f9c50a3bc8199bb30795df8697_Traceguids);
    goto LABEL_46;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
    goto LABEL_26;
  v13 = 189;
LABEL_25:
  WPP_SF_(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_4d71e4f9c50a3bc8199bb30795df8697_Traceguids);
LABEL_26:
  v7 = -2147024882;
LABEL_47:
  FreeLibrary(Library);
  if ( v5 )
    operator delete(v5);
  if ( v4 )
    operator delete(v4);
  return (unsigned int)v7;
}
