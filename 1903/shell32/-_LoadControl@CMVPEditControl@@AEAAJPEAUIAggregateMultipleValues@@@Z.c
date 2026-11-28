/*
 * XREFs of ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x180300868
 * Callers:
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x180300A90 (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x1802FFB38 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x1803004C8 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x180303494 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x1803036F8 (-_UpdateSnapshots@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::_LoadControl(HWND *this, struct IAggregateMultipleValues *a2)
{
  HKL KeyboardLayout; // rbx
  int DisplayValueForValue; // esi
  unsigned int i; // r14d
  unsigned __int16 v7; // r12
  const unsigned __int16 *v8; // rbx
  const struct _GUID *v9; // r8
  void *v10; // rbx
  HWND v11; // rcx
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v14[2]; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 v15; // [rsp+38h] [rbp-38h]
  __int16 v16; // [rsp+3Ah] [rbp-36h]
  int v17; // [rsp+3Ch] [rbp-34h]
  int v18; // [rsp+40h] [rbp-30h]
  int v19; // [rsp+44h] [rbp-2Ch]
  int v20; // [rsp+48h] [rbp-28h] BYREF
  int v21; // [rsp+4Ch] [rbp-24h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF

  KeyboardLayout = GetKeyboardLayout(0);
  SetWindowTextW(this[44], &pszStart);
  ActivateKeyboardLayout(KeyboardLayout, 0);
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  this[77] = 0LL;
  DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, int *))(*(_QWORD *)a2 + 96LL))(
                           a2,
                           &v21);
  for ( i = 0; DisplayValueForValue >= 0; ++i )
  {
    if ( (int)i >= v21 )
      break;
    memset(&propvarIn, 0, sizeof(propvarIn));
    DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, PROPVARIANT *))(*(_QWORD *)a2 + 88LL))(
                             a2,
                             i,
                             &propvarIn);
    if ( DisplayValueForValue >= 0 )
    {
      DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, int *))(*(_QWORD *)a2 + 104LL))(
                               a2,
                               i,
                               &v20);
      if ( DisplayValueForValue >= 0 && (v20 & 4) == 0 )
      {
        v7 = *(_WORD *)this[55];
        v8 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
        DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                 (CMVPEditControl *)this,
                                 v8,
                                 v7,
                                 (unsigned __int16 **)&pv);
        if ( !DisplayValueForValue )
        {
          v14[0] = v8;
          v10 = pv;
          v17 = v20 & 2;
          v16 = 0;
          v19 = 0;
          v14[1] = pv;
          v15 = v7;
          v18 = v20 & 1;
          DisplayValueForValue = CMVPEditControl::_InsertToken(this, (const struct MVPTOKENDATA *)v14, v9);
          CoTaskMemFree(v10);
        }
      }
      PropVariantClear(&propvarIn);
    }
  }
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  v11 = this[44];
  this[77] = 0LL;
  SendMessageW(v11, 0xCDu, 0LL, 0LL);
  SendMessageW(this[44], 0xB9u, *((unsigned int *)this + 24), 0LL);
  return (unsigned int)DisplayValueForValue;
}
