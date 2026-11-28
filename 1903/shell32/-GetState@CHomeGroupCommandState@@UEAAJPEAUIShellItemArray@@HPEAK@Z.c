/*
 * XREFs of ?GetState@CHomeGroupCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803349C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x18052F188 (-GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z.c)
 */

__int64 __fastcall CHomeGroupCommandState::GetState(
        CHomeGroupCommandState *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0;
  if ( (int)GetCurrentHomeGroupBarrierLayout((enum tagLAYOUTTYPE *)&v6) >= 0
    && v6 >= 21
    && (v6 <= 22 || v6 == 24 || v6 == 26) )
  {
    *a4 = 1;
  }
  return 0LL;
}
