/*
 * XREFs of ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x1802F9DC4
 * Callers:
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x1802FA000 (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x1802F9088 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x1802F9A18 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1802FCA0C (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x1802FCC70 (-_UpdateSnapshots@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::_LoadControl(HWND *this, struct IAggregateMultipleValues *a2)
{
  HKL KeyboardLayout; // rbx
  unsigned int v5; // r14d
  int i; // esi
  unsigned __int16 v7; // r12
  const unsigned __int16 *v8; // rbx
  void *v9; // rbx
  const struct _GUID *v10; // r8
  HWND v11; // rcx
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v14[2]; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 v15; // [rsp+38h] [rbp-38h]
  int v16; // [rsp+3Ch] [rbp-34h]
  int v17; // [rsp+40h] [rbp-30h]
  int v18; // [rsp+48h] [rbp-28h] BYREF
  int v19; // [rsp+4Ch] [rbp-24h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF

  KeyboardLayout = GetKeyboardLayout(0);
  SetWindowTextW(this[44], &pszStart);
  ActivateKeyboardLayout(KeyboardLayout, 0);
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  *((_DWORD *)this + 155) = 0;
  *((_DWORD *)this + 154) = 0;
  v5 = 0;
  for ( i = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, int *))(*(_QWORD *)a2 + 96LL))(a2, &v19);
        i >= 0;
        ++v5 )
  {
    if ( (int)v5 >= v19 )
      break;
    memset(&propvarIn, 0, sizeof(propvarIn));
    i = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, PROPVARIANT *))(*(_QWORD *)a2 + 88LL))(
          a2,
          v5,
          &propvarIn);
    if ( i >= 0 )
    {
      i = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, int *))(*(_QWORD *)a2 + 104LL))(
            a2,
            v5,
            &v18);
      if ( i >= 0 && (v18 & 4) == 0 )
      {
        v7 = *(_WORD *)this[55];
        v8 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
        i = CMVPEditControl::_GetDisplayValueForValue((CMVPEditControl *)this, v8, v7, (unsigned __int16 **)&pv);
        if ( !i )
        {
          memset_0(v14, 0, 0x20uLL);
          v14[0] = v8;
          v9 = pv;
          v16 = v18 & 2;
          v14[1] = pv;
          v15 = v7;
          v17 = v18 & 1;
          i = CMVPEditControl::_InsertToken(this, (const struct MVPTOKENDATA *)v14, v10);
          CoTaskMemFree(v9);
        }
      }
      PropVariantClear(&propvarIn);
    }
  }
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  v11 = this[44];
  *((_DWORD *)this + 155) = 0;
  *((_DWORD *)this + 154) = 0;
  SendMessageW(v11, 0xCDu, 0LL, 0LL);
  SendMessageW(this[44], 0xB9u, *((unsigned int *)this + 24), 0LL);
  return (unsigned int)i;
}
