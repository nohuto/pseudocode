/*
 * XREFs of ?_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B7D38
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6340 (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E5E5C (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x1802CBD54 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CControlPanelEnum::_CanEnumerateApplet(
        CControlPanelEnum *this,
        const WCHAR *a2,
        const unsigned __int16 **a3,
        struct _ITEMID_CHILD **a4)
{
  char DoesPolicyAllow; // bl
  const unsigned __int16 *v8; // rsi
  const unsigned __int16 *v9; // r12
  const unsigned __int16 *FileNameW; // rax
  const unsigned __int16 *v11; // r15
  const unsigned __int16 *bstrVal; // r8
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-30h] BYREF
  int v16; // [rsp+50h] [rbp-18h] BYREF

  *a4 = 0LL;
  DoesPolicyAllow = 0;
  if ( !a2 || !a3 )
    return DoesPolicyAllow;
  v8 = *a3;
  v9 = a2 + 16;
  FileNameW = PathFindFileNameW(a2 + 16);
  v11 = FileNameW;
  if ( !*((_QWORD *)this + 6) )
    return CPL_DoesPolicyAllow(v8, FileNameW, 0LL);
  IDControlCreate(v9, -*((_DWORD *)a3 + 12), v8, a3[1], 0, a4);
  v16 = 0;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) && !(unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
  {
    DoesPolicyAllow = 1;
LABEL_14:
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int *))(**((_QWORD **)this + 6) + 24LL))(
           *((_QWORD *)this + 6),
           *a4,
           0x100000LL,
           0LL,
           &v16) >= 0
      && (v16 & 0x100000) != 0 )
    {
      CoTaskMemFree(*a4);
      *a4 = 0LL;
      return 0;
    }
    return DoesPolicyAllow;
  }
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6))(
         *((_QWORD *)this + 6),
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v14) >= 0 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    pvarg.vt = 0;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, VARIANTARG *))(*(_QWORD *)v14 + 136LL))(
           v14,
           *a4,
           &PKEY_ApplicationName,
           &pvarg) < 0 )
      bstrVal = 0LL;
    else
      bstrVal = pvarg.bstrVal;
    DoesPolicyAllow = CPL_DoesPolicyAllow(v8, v11, bstrVal);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    VariantClear(&pvarg);
    if ( DoesPolicyAllow )
      goto LABEL_14;
  }
  return DoesPolicyAllow;
}
