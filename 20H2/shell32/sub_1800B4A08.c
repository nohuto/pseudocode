/*
 * XREFs of sub_1800B4A08 @ 0x1800B4A08
 * Callers:
 *     sub_1800B49C4 @ 0x1800B49C4 (sub_1800B49C4.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180063C34 @ 0x180063C34 (sub_180063C34.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B4A08(__int64 a1)
{
  IStream *v2; // rax
  IStream *v3; // rdi
  HRESULT v4; // eax
  unsigned int v5; // ebx
  DWORD LowPart; // ebx
  int v8; // r9d
  int v9; // edx
  IStream *v10; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = SHCreateMemStream(0LL, 0);
  v3 = v2;
  v10 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
    v8 = -2147024882;
    v9 = 117;
LABEL_14:
    sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v8);
    goto LABEL_7;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, IStream *))(**(_QWORD **)(a1 + 16) + 8LL))(*(_QWORD *)(a1 + 16), v2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 120;
LABEL_13:
    v8 = v4;
    goto LABEL_14;
  }
  pui.QuadPart = 0LL;
  IStream_Size(v3, &pui);
  LowPart = pui.LowPart;
  sub_180063C34(dword_1806DBC30, 1u, 0, 1LL);
  sub_180063C34(dword_1806DBC30, 1u, 101, LowPart);
  v4 = IStream_Reset(v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 128;
    goto LABEL_13;
  }
  v4 = PSPropertyBag_WriteStream(*(IPropertyBag **)(a1 + 248), L"IconLayouts", v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 130;
    goto LABEL_13;
  }
  v4 = PSPropertyBag_WriteDWORD(*(IPropertyBag **)(a1 + 248), L"IconNameVersion", *(_DWORD *)(a1 + 224));
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 131;
    goto LABEL_13;
  }
  v5 = 0;
LABEL_7:
  sub_18001DEC0((__int64 *)&v10);
  return v5;
}
