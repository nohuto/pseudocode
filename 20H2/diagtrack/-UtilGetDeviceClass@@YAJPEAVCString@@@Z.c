/*
 * XREFs of ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180049D70
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180049640 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180046DC4 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x18004A08C (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z.c)
 *     WPP_SF_D @ 0x1801516D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x18015235C (WPP_SF_.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x1801592D8 (--_U@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UtilGetDeviceClass(wchar_t *this)
{
  void *v1; // rdi
  void *v3; // rsi
  HMODULE ModFromSystem; // rax
  HMODULE v5; // r14
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *v7)(unsigned int *, unsigned int *, void *, void *); // rbx
  NTSTATUS v8; // eax
  _QWORD *v9; // rcx
  unsigned int v10; // ebx
  const struct std::nothrow_t *v11; // rdx
  void *v13; // rax
  _QWORD *v14; // rcx
  signed int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned int v18; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+68h] [rbp+10h] BYREF

  v19 = 0;
  v1 = 0LL;
  v18 = 0;
  v3 = 0LL;
  ModFromSystem = UtilLoadModFromSystem(this);
  v5 = ModFromSystem;
  if ( ModFromSystem )
  {
    ProcAddress = GetProcAddress(ModFromSystem, "RtlConvertDeviceFamilyInfoToString");
    v7 = (__int64 (__fastcall *)(unsigned int *, unsigned int *, void *, void *))ProcAddress;
    if ( !ProcAddress )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 197LL, &WPP_4e5ffa403cd8316e0a4c7f0f942302a1_Traceguids);
      v10 = -2147024769;
      goto LABEL_9;
    }
    v8 = ((__int64 (__fastcall *)(unsigned int *, unsigned int *, _QWORD, _QWORD))ProcAddress)(&v19, &v18, 0LL, 0LL);
    if ( v8 == -1073741789 )
    {
      if ( !v19 || !v18 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_21;
        v17 = 198LL;
LABEL_46:
        WPP_SF_(v14[2], v17, &WPP_4e5ffa403cd8316e0a4c7f0f942302a1_Traceguids);
LABEL_21:
        v10 = -2147467261;
        goto LABEL_9;
      }
      v1 = operator new[](saturated_mul(v19, 2uLL));
      if ( !v1 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_8;
        v16 = 199LL;
LABEL_34:
        WPP_SF_(v9[2], v16, &WPP_4e5ffa403cd8316e0a4c7f0f942302a1_Traceguids);
LABEL_8:
        v10 = -2147024882;
LABEL_9:
        FreeLibrary(v5);
        if ( v3 )
          operator delete(v3, v11);
        if ( v1 )
          operator delete(v1, v11);
        return v10;
      }
      v13 = operator new[](saturated_mul(v18, 2uLL));
      v3 = v13;
      if ( !v13 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_8;
        v16 = 200LL;
        goto LABEL_34;
      }
      v8 = v7(&v19, &v18, v1, v13);
      if ( v8 >= 0 )
      {
        if ( v19 && v18 )
        {
          v10 = CString::Copy((CString *)this, (const wchar_t *)v1);
          if ( (v10 & 0x80000000) != 0 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                202LL,
                &WPP_4e5ffa403cd8316e0a4c7f0f942302a1_Traceguids,
                v10);
          }
          else
          {
            v10 = 0;
          }
          goto LABEL_9;
        }
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_21;
        v17 = 201LL;
        goto LABEL_46;
      }
    }
    v15 = RtlNtStatusToDosError(v8);
    v10 = v15;
    if ( v15 > 0 )
      v10 = (unsigned __int16)v15 | 0x80070000;
    goto LABEL_9;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 196LL, &WPP_4e5ffa403cd8316e0a4c7f0f942302a1_Traceguids);
  return (unsigned int)-2147023739;
}
