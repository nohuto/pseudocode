/*
 * XREFs of ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x1804119F4
 * Callers:
 *     ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x1801D9DC0 (-_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z @ 0x18041353C (-_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18041649C (-_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 */

void __fastcall CItemPositioning::AddDragPointsToDataObj(CItemPositioning *this)
{
  unsigned int v2; // eax
  struct tagPOINT *v3; // rax
  struct tagPOINT *v4; // rdi
  __int64 v5; // r9
  struct tagPOINT *i; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rax
  int (__fastcall *v9)(__int64 *, __int16 *, _QWORD *, __int64); // rax
  _QWORD v10[3]; // [rsp+30h] [rbp-40h] BYREF
  __int16 v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h]
  int v13; // [rsp+58h] [rbp-18h]
  int v14; // [rsp+5Ch] [rbp-14h]
  int v15; // [rsp+60h] [rbp-10h]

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
        v7 = (__int64 *)*((_QWORD *)this + 4);
        v12 = 0LL;
        v14 = -1;
        v11 = word_180678330;
        v10[0] = 0LL;
        v10[2] = 0LL;
        v8 = *v7;
        v13 = 1;
        v15 = 1;
        LODWORD(v10[0]) = 1;
        v9 = *(int (__fastcall **)(__int64 *, __int16 *, _QWORD *, __int64))(v8 + 56);
        v10[1] = v4;
        if ( v9(v7, &v11, v10, 1LL) < 0 )
LABEL_9:
          GlobalFree(v4);
      }
    }
  }
}
