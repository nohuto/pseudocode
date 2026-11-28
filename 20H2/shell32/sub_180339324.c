/*
 * XREFs of sub_180339324 @ 0x180339324
 * Callers:
 *     sub_180337C78 @ 0x180337C78 (sub_180337C78.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CBF90 @ 0x1801CBF90 (sub_1801CBF90.c)
 *     sub_1801EC28C @ 0x1801EC28C (sub_1801EC28C.c)
 *     sub_180260BCC @ 0x180260BCC (sub_180260BCC.c)
 *     sub_1803377F4 @ 0x1803377F4 (sub_1803377F4.c)
 *     sub_1803391B4 @ 0x1803391B4 (sub_1803391B4.c)
 *     sub_180339210 @ 0x180339210 (sub_180339210.c)
 *     sub_18033928C @ 0x18033928C (sub_18033928C.c)
 *     sub_180339620 @ 0x180339620 (sub_180339620.c)
 *     sub_180339F04 @ 0x180339F04 (sub_180339F04.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 */

__int64 __fastcall sub_180339324(__int64 a1, HWND a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // esi
  int v9; // ebx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-89h] BYREF
  _DWORD v13[40]; // [rsp+40h] [rbp-79h] BYREF

  v4 = *(_DWORD *)(a4 + 16);
  v5 = 0;
  switch ( v4 )
  {
    case -202:
      if ( *(_DWORD *)(a1 + 96) && (int)sub_180339F04() < 0 )
      {
        v5 = 1;
        SetWindowLongPtrW(*(HWND *)(a1 + 80), 0, 1LL);
      }
      break;
    case -155:
      sub_1803377F4(a1);
      return (unsigned int)sub_180339210(a1, a4);
    case -100:
      v10 = sub_1803391B4(a1, (int *)a4);
      SetWindowLongPtrW(a2, 0, v10);
      return 1;
    case -4:
    case -2:
      switch ( *(_QWORD *)(a4 + 8) )
      {
        case 0x10FLL:
          sub_1803377F4(a1);
          sub_18033928C(a1, a4);
          break;
        case 0x110LL:
          if ( (int)sub_180260BCC(0LL, *(_QWORD *)(a1 + 64), 0, &v12) < 0
            || (v9 = SHInvokeCommandOnContextMenu(*(_QWORD *)(a1 + 80), 0LL, v12, 0LL, "removeproperties"),
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12),
                v9 < 0) )
          {
            memset(v13, 0, sizeof(v13));
            *(_QWORD *)&v13[1] = *(_QWORD *)(a1 + 80);
            *(_QWORD *)&v13[3] = hInstance;
            v13[0] = 160;
            v13[6] = 32;
            *(_QWORD *)&v13[7] = 16534LL;
            *(_QWORD *)&v13[11] = 16535LL;
            *(_QWORD *)&v13[13] = 16536LL;
            *(_QWORD *)&v13[9] = 65533LL;
            sub_18055B45C(v13, 0LL, 0LL, 0LL);
          }
          sub_180339620(a1);
          break;
        case 0x113LL:
          sub_1801CBF90((__int64)L"STORAGE_REMOVE_METADATA_WHAT_PERSONAL");
          sub_1801EC28C(L"mshelp://windows/?id=0acda837-dacc-4a88-bb01-43dc816ad382");
          break;
      }
      break;
  }
  return v5;
}
