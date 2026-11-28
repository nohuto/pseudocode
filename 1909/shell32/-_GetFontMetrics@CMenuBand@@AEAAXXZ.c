/*
 * XREFs of ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x18003AC20
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x18003A9F0 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 * Callees:
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18003AE64 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x18003AF5C (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMenuBand::_GetFontMetrics(CMenuBand *this, unsigned __int64 a2)
{
  char *v2; // rdi
  CMenuBandMetrics *v3; // rax
  __int64 v5; // rcx
  HWND v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // edx
  VARIANTARG pvarg; // [rsp+40h] [rbp-38h] BYREF
  int v11; // [rsp+58h] [rbp-20h] BYREF
  int v12; // [rsp+5Ch] [rbp-1Ch] BYREF

  v2 = (char *)this + 280;
  v3 = (CMenuBandMetrics *)*((_QWORD *)this + 35);
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    if ( v3 )
      goto LABEL_3;
    v3 = (CMenuBandMetrics *)DirectUI::HAllocAndZero((DirectUI *)0x78, a2);
    if ( v3 )
    {
      *((_DWORD *)v3 + 29) = 1;
      *(_QWORD *)v3 = &CMenuBandMetrics::`vftable';
    }
    *((_QWORD *)this + 35) = v3;
    if ( v3 )
    {
LABEL_3:
      v5 = *((_QWORD *)this + 27);
      if ( v5 )
      {
        v6 = *(HWND *)(v5 + 16);
        if ( v6 )
        {
          CMenuBandMetrics::Init(v3, v6);
          v7 = *((_QWORD *)this + 35);
          v12 = *(_DWORD *)(v7 + 88);
          v11 = *(_DWORD *)(v7 + 96);
          if ( !(unsigned int)CMenuBand::_CallCB(this, 0x38u, (unsigned __int64)&v12, (__int64)&v11) )
          {
            v8 = *((_QWORD *)this + 35);
            v9 = v11;
            *(_DWORD *)(v8 + 88) = v12;
            *(_DWORD *)(v8 + 96) = v9;
          }
        }
      }
    }
  }
  else if ( !v3
         && (int)IUnknown_QueryServiceExec(
                   *((_QWORD *)this + 1),
                   &SID_SMenuBandTop,
                   &CLSID_MenuBand,
                   1LL,
                   0,
                   0LL,
                   &pvarg) >= 0 )
  {
    if ( pvarg.vt == 13 && pvarg.llVal )
      (**(void (__fastcall ***)(LONGLONG, __int64 *, char *))pvarg.llVal)(pvarg.llVal, &qword_180623DF8, v2);
    VariantClear(&pvarg);
  }
}
