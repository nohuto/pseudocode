/*
 * XREFs of ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x1804117A8
 * Callers:
 *     ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x1801DD740 (-_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z @ 0x180412A70 (-_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x180414AC8 (-_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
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
  int (__fastcall *v9)(__int64 *, __int16 *, _DWORD *, __int64); // rax
  _DWORD v10[2]; // [rsp+30h] [rbp-48h] BYREF
  struct tagPOINT *v11; // [rsp+38h] [rbp-40h]
  __int64 v12; // [rsp+40h] [rbp-38h]
  __int16 v13; // [rsp+48h] [rbp-30h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h]
  int v15; // [rsp+58h] [rbp-20h]
  int v16; // [rsp+5Ch] [rbp-1Ch]
  int v17; // [rsp+60h] [rbp-18h]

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
        v14 = 0LL;
        v16 = -1;
        v10[1] = 0;
        v12 = 0LL;
        v13 = word_18067B4F0;
        v8 = *v7;
        v15 = 1;
        v17 = 1;
        v10[0] = 1;
        v9 = *(int (__fastcall **)(__int64 *, __int16 *, _DWORD *, __int64))(v8 + 56);
        v11 = v4;
        if ( v9(v7, &v13, v10, 1LL) < 0 )
LABEL_9:
          GlobalFree(v4);
      }
    }
  }
}
