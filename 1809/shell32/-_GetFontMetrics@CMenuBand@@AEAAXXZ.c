/*
 * XREFs of ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x1800CF530
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x1800CF300 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x1800CF77C (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800CF874 (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMenuBand::_GetFontMetrics(CMenuBand *this)
{
  char *v1; // rdi
  CMenuBandMetrics *v2; // rax
  __int64 v4; // rcx
  HWND v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // edx
  VARIANTARG pvarg; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+58h] [rbp-20h] BYREF
  int v11; // [rsp+5Ch] [rbp-1Ch] BYREF

  v1 = (char *)this + 280;
  v2 = (CMenuBandMetrics *)*((_QWORD *)this + 35);
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    if ( v2 )
      goto LABEL_3;
    v2 = (CMenuBandMetrics *)DirectUI::HAllocAndZero((DirectUI *)0x78);
    if ( v2 )
    {
      *((_DWORD *)v2 + 29) = 1;
      *(_QWORD *)v2 = &CMenuBandMetrics::`vftable';
    }
    *((_QWORD *)this + 35) = v2;
    if ( v2 )
    {
LABEL_3:
      v4 = *((_QWORD *)this + 27);
      if ( v4 )
      {
        v5 = *(HWND *)(v4 + 16);
        if ( v5 )
        {
          CMenuBandMetrics::Init(v2, v5);
          v6 = *((_QWORD *)this + 35);
          v11 = *(_DWORD *)(v6 + 88);
          v10 = *(_DWORD *)(v6 + 96);
          if ( !(unsigned int)CMenuBand::_CallCB(this, 0x38u, (unsigned __int64)&v11, (__int64)&v10) )
          {
            v7 = *((_QWORD *)this + 35);
            v8 = v10;
            *(_DWORD *)(v7 + 88) = v11;
            *(_DWORD *)(v7 + 96) = v8;
          }
        }
      }
    }
  }
  else if ( !v2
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
      (**(void (__fastcall ***)(LONGLONG, __int64 *, char *))pvarg.llVal)(pvarg.llVal, &qword_18061F8C8, v1);
    VariantClear(&pvarg);
  }
}
