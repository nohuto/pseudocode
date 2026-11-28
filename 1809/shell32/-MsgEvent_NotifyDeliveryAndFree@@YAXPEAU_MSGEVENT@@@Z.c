/*
 * XREFs of ?MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z @ 0x18001A724
 * Callers:
 *     ?s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z @ 0x18001A4C0 (-s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18001A79C (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 */

void __fastcall MsgEvent_NotifyDeliveryAndFree(struct _MSGEVENT *lpMem, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // rax
  int v6; // r10d
  _DWORD *v7; // rax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v9; // [rsp+28h] [rbp-10h]

  v4 = *((unsigned int *)lpMem + 2);
  v5 = *((_QWORD *)lpMem + 2) + 72LL;
  v9 = 0LL;
  v8 = v5;
  while ( (unsigned int)((__int64 (__fastcall *)(__int64 *, __int64, __int64, __int64))CLinkedWalk<CIDLNode>::Step)(
                          &v8,
                          a2,
                          a3,
                          v4) )
  {
    v7 = v9;
    if ( v9 )
      v7 = v9 + 2;
    if ( v7[20] == v6 && v7[22] == (_DWORD)v4 )
    {
      --v7[25];
      break;
    }
  }
  SHFreeShared(*(HANDLE *)lpMem, *((_DWORD *)lpMem + 2));
  CZeroInitNew::operator delete(lpMem);
}
