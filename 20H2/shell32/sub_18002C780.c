/*
 * XREFs of sub_18002C780 @ 0x18002C780
 * Callers:
 *     sub_18002C6BC @ 0x18002C6BC (sub_18002C6BC.c)
 *     unknown_libname_111 @ 0x1801BDB9A (unknown_libname_111.c)
 *     sub_1801BDD50 @ 0x1801BDD50 (sub_1801BDD50.c)
 *     sub_1802EE784 @ 0x1802EE784 (sub_1802EE784.c)
 *     sub_1802EE8C0 @ 0x1802EE8C0 (sub_1802EE8C0.c)
 *     sub_1802EE99C @ 0x1802EE99C (sub_1802EE99C.c)
 *     sub_18031A283 @ 0x18031A283 (sub_18031A283.c)
 *     sub_18031A298 @ 0x18031A298 (sub_18031A298.c)
 *     sub_18032DC6C @ 0x18032DC6C (sub_18032DC6C.c)
 *     sub_18032DCD4 @ 0x18032DCD4 (sub_18032DCD4.c)
 *     sub_180336BF0 @ 0x180336BF0 (sub_180336BF0.c)
 *     sub_1803C15C0 @ 0x1803C15C0 (sub_1803C15C0.c)
 *     sub_180406090 @ 0x180406090 (sub_180406090.c)
 * Callees:
 *     ??1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ @ 0x18002C8C8 (--1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002C780(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = &off_1805A0BD0;
  *(_QWORD *)(a1 + 16) = off_1805A0AB0;
  *(_QWORD *)(a1 + 24) = off_1805A0A88;
  *(_QWORD *)(a1 + 32) = off_1805A0A50;
  *(_QWORD *)(a1 + 56) = off_1805A0A20;
  *(_QWORD *)(a1 + 64) = off_1805A0968;
  *(_QWORD *)(a1 + 72) = off_1805A08B0;
  *(_DWORD *)(a1 + 196) = 1000;
  *(_DWORD *)(a1 + 236) = 1;
  sub_1800C67B8(a1 + 128);
  sub_1800C67B8(a1 + 112);
  sub_1800DE7B0(a1 + 80);
  sub_1800DE7B0(a1 + 320);
  sub_1800444F8(a1 + 88);
  v2 = *(void **)(a1 + 216);
  if ( v2 )
    DeleteObject(v2);
  CloseThemeData(*(HTHEME *)(a1 + 160));
  CloseThemeData(*(HTHEME *)(a1 + 168));
  LocalFree(*(HLOCAL *)(a1 + 176));
  LocalFree(*(HLOCAL *)(a1 + 184));
  CoTaskMemFree(*(LPVOID *)(a1 + 240));
  Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy((Concurrency::details::UMSFreeThreadProxy *)(a1 + 16));
  *(_QWORD *)a1 = &off_1805908E0;
  return sub_180071A98(a1 + 8);
}
