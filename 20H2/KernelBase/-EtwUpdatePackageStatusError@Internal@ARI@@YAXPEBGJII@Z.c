/*
 * XREFs of ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x180110B1C
 * Callers:
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x18008D974 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x180081F10 (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

void __fastcall ARI::Internal::EtwUpdatePackageStatusError(
        ARI::Internal *this,
        const unsigned __int16 *a2,
        int a3,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  __int64 v4; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-50h] BYREF
  int v6; // [rsp+38h] [rbp-38h]
  int v7; // [rsp+3Ch] [rbp-34h]
  int *v8; // [rsp+40h] [rbp-30h]
  __int64 v9; // [rsp+48h] [rbp-28h]
  int *v10; // [rsp+50h] [rbp-20h]
  __int64 v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+88h] [rbp+18h] BYREF
  int v13; // [rsp+90h] [rbp+20h] BYREF
  int v14; // [rsp+98h] [rbp+28h] BYREF

  v14 = (int)a4;
  v13 = a3;
  v12 = (int)a2;
  v5[2] = this;
  v5[0] = &v12;
  v5[1] = 4LL;
  v4 = -1LL;
  do
    ++v4;
  while ( *((_WORD *)this + v4) );
  v7 = 0;
  v6 = 2 * v4 + 2;
  v9 = 4LL;
  v8 = &v13;
  v11 = 4LL;
  v10 = &v14;
  ARI::Internal::EtwLogEvent(&AppModelPackageStatusUpdateFailed, 4u, (PEVENT_DATA_DESCRIPTOR)v5, a4);
}
