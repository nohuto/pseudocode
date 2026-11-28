/*
 * XREFs of sub_1803CC35C @ 0x1803CC35C
 * Callers:
 *     sub_1803CC420 @ 0x1803CC420 (sub_1803CC420.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

void __fastcall sub_1803CC35C(Concurrency::details::UMSFreeThreadProxy *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &off_1805C18D8;
  *((_QWORD *)this + 1) = off_1805C19F8;
  *((_QWORD *)this + 2) = off_1805C1878;
  *((_QWORD *)this + 5) = off_1805C18B0;
  *((_QWORD *)this + 6) = off_1805C1708;
  *((_QWORD *)this + 7) = off_1805C17C0;
  *((_QWORD *)this + 8) = off_1805C16D8;
  *((_DWORD *)this + 18) = 1000;
  sub_1800C67B8((HWND *)this + 20);
  v2 = *((_QWORD *)this + 16);
  if ( v2 )
    sub_18001B2F0(v2);
  sub_1800444F8((__int64 *)this + 17);
  sub_1800DE7B0((__int64 *)this + 11);
  sub_180071A98((__int64 *)this + 10);
  sub_1800444F8((__int64 *)this + 12);
  Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy(this);
}
