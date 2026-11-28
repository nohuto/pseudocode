/*
 * XREFs of ??1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ_0 @ 0x18023DF94
 * Callers:
 *     sub_18023E2D0 @ 0x18023E2D0 (sub_18023E2D0.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy(_QWORD *this, __int64 a2)
{
  *this = off_1805B3AE8;
  this[1] = off_1805B3A08;
  this[2] = off_1805B39E0;
  sub_18023DD48(this, a2);
}
