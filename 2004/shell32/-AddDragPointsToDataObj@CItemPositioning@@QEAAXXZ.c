/*
 * XREFs of ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x1804337D4
 * Callers:
 *     ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x1801FF6EC (-_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?DataObj_SetGlobal@@YAJPEAUIDataObject@@IPEAX@Z @ 0x18001251C (-DataObj_SetGlobal@@YAJPEAUIDataObject@@IPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z @ 0x180434AA0 (-_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x180436BC8 (-_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 */

void __fastcall CItemPositioning::AddDragPointsToDataObj(CItemPositioning *this)
{
  unsigned int v2; // eax
  struct tagPOINT *v3; // rax
  struct tagPOINT *v4; // rdi
  __int64 v5; // r9
  struct tagPOINT *i; // rdx

  if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 96LL))(*(_QWORD *)this, 0LL)
    || *((_DWORD *)this + 6) == 1 )
  {
    v2 = *((_DWORD *)this + 6);
    if ( v2 < 0x64 )
    {
      v3 = (struct tagPOINT *)GlobalAlloc(0x40u, 8LL * (v2 + 1));
      v4 = v3;
      if ( v3 )
      {
        if ( !(unsigned int)CItemPositioning::_ComputeOffsets(this, v3) )
          goto LABEL_9;
        v5 = 0LL;
        for ( i = v4 + 1; (unsigned int)v5 < *((_DWORD *)this + 6); v5 = (unsigned int)(v5 + 1) )
        {
          i[v5].x -= **((_DWORD **)this + 5);
          i[v5].y -= *(_DWORD *)(*((_QWORD *)this + 5) + 4LL);
        }
        CItemPositioning::_ScaleIfNeeded(this, i);
        if ( (int)DataObj_SetGlobal(*((struct IDataObject **)this + 4), word_1806D54C0, v4) < 0 )
LABEL_9:
          GlobalFree(v4);
      }
    }
  }
}
