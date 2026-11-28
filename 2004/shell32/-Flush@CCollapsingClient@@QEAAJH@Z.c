/*
 * XREFs of ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x18027DE88
 * Callers:
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18027FDA0 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x180060004 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x18027FFA0 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 */

__int64 __fastcall CCollapsingClient::Flush(CCollapsingClient *this, int a2)
{
  unsigned int v4; // edi

  v4 = 1;
  if ( (*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)this + 56LL))(this) )
    a2 = 1;
  if ( a2 || *((_DWORD *)this + 17) < *((_DWORD *)this + 18) )
    v4 = CCollapsingClient::_FlushNow(this, a2);
  else
    CChangeNotify::SetFlush(*((_QWORD *)this + 6), 1);
  *((_DWORD *)this + 17) = 0;
  return v4;
}
