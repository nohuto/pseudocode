/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A5220
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D1D10 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D1D10.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D1D20 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D1D20.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@WCEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D1D30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D1D30.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002F090 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IWindowThumbnail>::QueryInterface(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  const GUID *v6; // r9
  __int64 v7; // r10
  const GUID *v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // r11
  int v11; // edi
  __int64 v13; // r8
  _QWORD *v14; // r11
  __int64 v15; // r10
  _QWORD *v16; // r11

  v3 = 0;
  *a3 = 0LL;
  if ( !*(_DWORD *)a2
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
    return v3;
  }
  if ( InlineIsEqualGUID((const GUID *)a2, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c) )
  {
    *v5 = v7;
    v11 = 0;
    v9 = v7;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc) )
    {
      *v10 = v9;
      v11 = 0;
      goto LABEL_5;
    }
    if ( InlineIsEqualGUID(v8, &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6) )
    {
      v9 = v13 + 8;
      v11 = 0;
      *v14 = v9;
    }
    else
    {
      v11 = -2147467262;
      v9 = 0LL;
    }
  }
  if ( v11 == -2147467262 )
  {
    if ( InlineIsEqualGUID(v6, &GUID_b790c4a3_2879_4db6_ae1d_f813e83a293f) )
    {
      v9 = v15 + 584;
      v11 = 0;
      *v16 = v15 + 584;
      goto LABEL_6;
    }
    v11 = -2147467262;
  }
LABEL_5:
  if ( v11 >= 0 )
LABEL_6:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  return (unsigned int)v11;
}
