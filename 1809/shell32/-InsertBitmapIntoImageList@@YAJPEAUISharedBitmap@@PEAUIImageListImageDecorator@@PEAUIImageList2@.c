/*
 * XREFs of ?InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@@HW4IBIIL_FLAGS@@@Z @ 0x180264F3C
 * Callers:
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802B716C (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InsertBitmapIntoImageList(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v13);
  if ( v8 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v7, (__int64)&Shell32_DefView_HighQualityStretch_Start, v9);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, _DWORD))(*(_QWORD *)a3 + 336LL))(
           a3,
           a4,
           v13,
           0LL,
           a2,
           0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v10, (__int64)&Shell32_DefView_HighQualityStretch_Stop, v11);
  }
  return (unsigned int)v8;
}
