/*
 * XREFs of ?MouseDwelled@CEdgeInvoker@@UEAAJUtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@@Z @ 0x180421020
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::MouseDwelled(
        CEdgeInvoker *this,
        struct tagPOINT a2,
        enum EDGEUI_INPUTNOTIFICATION *a3)
{
  struct tagPOINT v5; // r8

  *((_BYTE *)this + 41) = 0;
  v5 = a2;
  LOBYTE(a2.x) = 1;
  if ( (*(int (__fastcall **)(char *, struct tagPOINT, struct tagPOINT))(*((_QWORD *)this - 4) + 56LL))(
         (char *)this - 32,
         a2,
         v5) >= 0
    && *((_BYTE *)this + 40) )
  {
    *(_DWORD *)a3 = 1;
  }
  return 0LL;
}
