/*
 * XREFs of ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x1800E39AC
 * Callers:
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800068C4 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x180002FCC (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

void __fastcall ARI::Internal::EtwUpdatePackageStatusSuccess(
        ARI::Internal *this,
        const unsigned __int16 *a2,
        int a3,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  __int64 v4; // rax
  ARI::Internal *v5; // [rsp+20h] [rbp-40h] BYREF
  int v6; // [rsp+28h] [rbp-38h]
  int v7; // [rsp+2Ch] [rbp-34h]
  int *v8; // [rsp+30h] [rbp-30h]
  __int64 v9; // [rsp+38h] [rbp-28h]
  int *v10; // [rsp+40h] [rbp-20h]
  __int64 v11; // [rsp+48h] [rbp-18h]
  int v12; // [rsp+78h] [rbp+18h] BYREF
  int v13; // [rsp+80h] [rbp+20h] BYREF

  v13 = a3;
  v12 = (int)a2;
  v4 = -1LL;
  v5 = this;
  do
    ++v4;
  while ( *((_WORD *)this + v4) );
  v7 = 0;
  v6 = 2 * v4 + 2;
  v9 = 4LL;
  v8 = &v12;
  v11 = 4LL;
  v10 = &v13;
  ARI::Internal::EtwLogEvent(&AppModelPackageStatusUpdated, 3u, (PEVENT_DATA_DESCRIPTOR)&v5, a4);
}
