/*
 * XREFs of _UcxStaticStreamsSetStreamInfo @ 0x1C0017620
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001288 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C000243C (WPP_RECORDER_SF_dd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxStaticStreamsSetStreamInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rsi
  unsigned __int16 v7; // r9
  __int64 result; // rax
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rdi
  PWDF_DRIVER_GLOBALS v12; // rcx
  _QWORD *v13; // rcx

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C00212D8);
  v5 = *(_QWORD *)(v4 + 24);
  v6 = *(_QWORD *)(v4 + 16);
  if ( !v5 )
  {
    v7 = 13;
LABEL_3:
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      0xAu,
      v7,
      (__int64)&WPP_de2f5ad729a231a15e7e07ecca9e4eba_Traceguids);
    goto LABEL_4;
  }
  if ( *(_DWORD *)a3 == 24 )
  {
    v9 = *(unsigned int *)(v5 + 28);
    *(_DWORD *)(v5 + 28) = v9 + 1;
    if ( (unsigned int)(v9 + 1) <= *(_DWORD *)(v4 + 4) )
    {
      if ( (_DWORD)v9 + 1 == *(_DWORD *)(a3 + 16) )
      {
        if ( *(_QWORD *)(a3 + 8) )
        {
          v10 = *(_QWORD *)(v4 + 32);
          v11 = 9 * v9;
          v12 = WdfDriverGlobals;
          *(_DWORD *)(v10 + 8 * v11 + 4) = v9;
          *(_DWORD *)(v10 + 8 * v11) = 1836217427;
          *(_QWORD *)(v10 + 8 * v11 + 8) = v4;
          *(_DWORD *)(v10 + 8 * v11 + 28) = 2;
          *(_BYTE *)(v10 + 8 * v11 + 25) = *(_BYTE *)(v6 + 25);
          *(_BYTE *)(v10 + 8 * v11 + 24) = 1;
          *(_DWORD *)(v10 + 8 * v11 + 36) = *(_DWORD *)(v6 + 36);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
            v12,
            *(_QWORD *)(a3 + 8),
            UcxStaticStreamsSetStreamInfo,
            217LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\streams.c");
          v13 = (_QWORD *)(v10 + 16 + 8 * v11);
          *v13 = *(_QWORD *)(a3 + 8);
          *(_QWORD *)(v10 + 8 * v11 + 48) = v13;
          result = *(unsigned int *)(a3 + 16);
          *(_DWORD *)(v10 + 8 * v11 + 64) = result;
          return result;
        }
        *(_BYTE *)(v5 + 32) = 1;
        v7 = 16;
      }
      else
      {
        *(_BYTE *)(v5 + 32) = 1;
        v7 = 15;
      }
      goto LABEL_3;
    }
    *(_BYTE *)(v5 + 32) = 1;
  }
  else
  {
    *(_BYTE *)(v5 + 32) = 1;
    WPP_RECORDER_SF_dd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      0xAu,
      0xEu,
      (__int64)&WPP_de2f5ad729a231a15e7e07ecca9e4eba_Traceguids,
      24,
      *(_DWORD *)a3);
  }
LABEL_4:
  result = *(_QWORD *)(v6 + 64);
  if ( *(_BYTE *)(result + 1017) )
    __debugbreak();
  return result;
}
