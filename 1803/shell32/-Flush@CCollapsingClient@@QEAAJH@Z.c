/*
 * XREFs of ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x18014F34C
 * Callers:
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18014D294 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18002F9D0 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x18014F1F0 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 */

__int64 __fastcall CCollapsingClient::Flush(CCollapsingClient *this, BOOL a2)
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
