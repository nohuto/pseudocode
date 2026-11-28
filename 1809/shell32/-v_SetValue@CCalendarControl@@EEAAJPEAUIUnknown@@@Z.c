/*
 * XREFs of ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x18019F0F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x1800A565C (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     _ConvertTimeHelper @ 0x1800ED310 (_ConvertTimeHelper.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z @ 0x18019E368 (-_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x18019E3E0 (-_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CCalendarControl::v_SetValue(CCalendarControl *this, struct IUnknown *a2, __int64 a3)
{
  int PropVariant; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  ULONG ElementCount; // eax
  __int128 v9; // xmm0
  struct IFilterCondition *v11; // [rsp+20h] [rbp-60h] BYREF
  FILETIME prgft[2]; // [rsp+28h] [rbp-58h] BYREF
  ULONG pcElem; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-40h] BYREF
  __int128 v15; // [rsp+58h] [rbp-28h] BYREF
  __int128 v16; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McTemplateU0((__int64)this, (__int64)&Properties_CalendarControl_SetValue_Start, a3);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IFilterCondition **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v11) < 0
    || (PropVariant = CCalendarControl::_SetFilterValue(this, v11),
        (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v11 + 16LL))(v11),
        PropVariant < 0) )
  {
    PropVariant = IUnknown_GetPropVariant(a2, &propvar);
    if ( PropVariant < 0 )
      goto LABEL_21;
    if ( !propvar.vt )
    {
      *((_QWORD *)this + 41) = 0LL;
      PropVariant = 1;
LABEL_19:
      if ( PropVariant < 0 )
        goto LABEL_21;
      goto LABEL_20;
    }
    ElementCount = PropVariantGetElementCount(&propvar);
    if ( ElementCount == 1 )
    {
      PropVariant = PropVariantToSystemTime(&propvar, 1LL, prgft);
      if ( PropVariant < 0 )
      {
LABEL_17:
        PropVariantClear(&propvar);
        goto LABEL_19;
      }
      v9 = *(_OWORD *)&prgft[0].dwLowDateTime;
      *((_OWORD *)this + 22) = *(_OWORD *)&prgft[0].dwLowDateTime;
    }
    else
    {
      if ( ElementCount != 2 )
      {
        PropVariant = -2147024809;
        goto LABEL_17;
      }
      PropVariant = PropVariantToFileTimeVector(&propvar, prgft, 2u, &pcElem);
      if ( PropVariant < 0 )
        goto LABEL_17;
      PropVariant = ConvertTimeHelper(prgft, 257LL, &v15, 0x202u);
      if ( PropVariant < 0 )
        goto LABEL_17;
      PropVariant = ConvertTimeHelper(&prgft[1], 257LL, &v16, 0x202u);
      if ( PropVariant < 0 )
        goto LABEL_17;
      v9 = v15;
      *((_OWORD *)this + 22) = v16;
    }
    *((_DWORD *)this + 82) = 1;
    *((_OWORD *)this + 21) = v9;
    *((_DWORD *)this + 83) = 1;
    goto LABEL_17;
  }
LABEL_20:
  CCalendarControl::_SetDates(this, *((HWND *)this + 15));
LABEL_21:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McTemplateU0(v6, (__int64)&Properties_CalendarControl_SetValue_Stop, v7);
  return (unsigned int)PropVariant;
}
