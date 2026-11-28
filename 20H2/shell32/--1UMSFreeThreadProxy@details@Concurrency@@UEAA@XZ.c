/*
 * XREFs of ??1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ @ 0x18002C8C8
 * Callers:
 *     sub_18002C780 @ 0x18002C780 (sub_18002C780.c)
 *     sub_1801BDE30 @ 0x1801BDE30 (sub_1801BDE30.c)
 *     sub_1803CC35C @ 0x1803CC35C (sub_1803CC35C.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this)
{
  *(_QWORD *)this = &off_1805A0D18;
  *((_QWORD *)this + 1) = &off_1805A0CF0;
  *((_QWORD *)this + 2) = &off_1805A0CB8;
  sub_18002CC24();
}
