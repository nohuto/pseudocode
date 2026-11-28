/*
 * XREFs of ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x18047D81C
 * Callers:
 *     ?_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18047D6D8 (-_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800970B0 (DSA_Destroy.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x18047CFC0 (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x18047D69C (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

_BOOL8 __fastcall CMultiComplete::_OnSearchComplete(CMultiComplete *this, int **a2, __int64 a3)
{
  int v3; // ebx
  struct _DSA *v6; // rcx
  int *v7; // rcx
  int v8; // eax
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  if ( (int)a3 >= 0 && *((_DWORD *)a2 + 2) == *((_DWORD *)this + 26) )
  {
    v6 = (struct _DSA *)*((_QWORD *)this + 25);
    if ( v6 )
    {
      DSA_Destroy(v6);
      *((_QWORD *)this + 25) = 0LL;
    }
    v7 = *a2;
    v3 = 1;
    *a2 = 0LL;
    *((_QWORD *)this + 25) = v7;
    *((_DWORD *)this + 52) = *((_DWORD *)a2 + 2);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)v7,
        &Properties_MultiComplete_Match_Stop,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v10);
      v7 = (int *)*((_QWORD *)this + 25);
    }
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    if ( !v8 )
      goto LABEL_13;
    v3 = CMultiComplete::_EnsurePopup(this);
  }
  if ( v3 )
LABEL_13:
    CMultiComplete::_HidePopup(this);
  return v3 >= 0;
}
