/*
 * XREFs of ?PutWord@CMCEnumJob@@UEAAJKPEBGKK@Z @ 0x180453E70
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18007C624 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CMCEnumJob::PutWord(
        CMCEnumJob *this,
        __int64 a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned int a5)
{
  _QWORD *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]

  v8 = 0LL;
  v7 = (_QWORD *)*((_QWORD *)this + 5);
  v8 = *v7 + 2LL * a5;
  CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 3, &v7);
  if ( !a5 )
    *((_BYTE *)this + 48) = 1;
  return 0LL;
}
