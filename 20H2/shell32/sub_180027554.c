/*
 * XREFs of sub_180027554 @ 0x180027554
 * Callers:
 *     sub_180008310 @ 0x180008310 (sub_180008310.c)
 *     sub_180021F40 @ 0x180021F40 (sub_180021F40.c)
 *     sub_180026C10 @ 0x180026C10 (sub_180026C10.c)
 *     sub_180027520 @ 0x180027520 (sub_180027520.c)
 *     sub_180411FD0 @ 0x180411FD0 (sub_180411FD0.c)
 *     sub_180412010 @ 0x180412010 (sub_180412010.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800F49E0 @ 0x1800F49E0 (sub_1800F49E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180412620 @ 0x180412620 (sub_180412620.c)
 *     sub_180412A14 @ 0x180412A14 (sub_180412A14.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_180027554(__int64 a1, int a2)
{
  BOOL v4; // edi
  HWND v5; // rax
  HRESULT v6; // eax
  BOOL v7; // ecx
  __int64 v8; // rcx
  _DWORD v9[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h]
  void *v11; // [rsp+40h] [rbp-40h]
  __int64 v12; // [rsp+48h] [rbp-38h]
  BOOL v13; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  BOOL value; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  void *v17; // [rsp+70h] [rbp-10h] BYREF

  if ( *(_QWORD *)(a1 + 320) && !(unsigned int)SHCORE_190(&qword_1806018E0) && !*(_DWORD *)(a1 + 336) )
  {
    *(_DWORD *)(a1 + 336) = 1;
    v4 = 0;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 344), &stru_1805F5140, &stru_1805F4118, &ppvOut) < 0 )
      goto LABEL_17;
    if ( !a2 && PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", &value) >= 0 && !value )
    {
      v5 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 360LL))(a1);
      ShowWindow(v5, 0);
    }
    v17 = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 344), &guidService, &riid, &v17) >= 0 )
    {
      v16 = 0LL;
      if ( (*(int (__fastcall **)(void *, __int64, const IID *, __int64 *))(*(_QWORD *)v17 + 64LL))(
             v17,
             1LL,
             &stru_1805F5500,
             &v16) >= 0 )
      {
        v8 = *(_QWORD *)(a1 + 360);
        if ( v8 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, 0LL);
          sub_1800B6DA8(a1 + 360, 0LL);
        }
        sub_1800F49E0(*(_QWORD *)(a1 + 344), &v13);
        v9[0] = v13;
        v9[1] = a2;
        v10 = a1;
        v11 = ppvOut;
        v12 = v16;
        v4 = (int)sub_180412620(a1, v9) >= 0;
      }
      else
      {
        v6 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", &v13);
        v7 = v13;
        if ( v6 < 0 )
          v7 = 0;
        if ( v7 )
          sub_180412A14(a1, ppvOut);
      }
      sub_180005630(&v16);
    }
    sub_1800E2310(&v17);
    if ( !v4 )
LABEL_17:
      *(_DWORD *)(a1 + 336) = 0;
    sub_1800E2310(&ppvOut);
  }
}
