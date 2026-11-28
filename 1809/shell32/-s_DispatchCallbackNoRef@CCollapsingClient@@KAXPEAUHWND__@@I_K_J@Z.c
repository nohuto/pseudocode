/*
 * XREFs of ?s_DispatchCallbackNoRef@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z @ 0x1800AC690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCollapsingClient::s_DispatchCallbackNoRef(HWND a1, __int64 a2, __int64 a3)
{
  int v3; // edx
  int v5; // r8d
  __int64 *v6; // rcx
  HANDLE ProcessHeap; // rax

  v3 = *(_DWORD *)(a3 + 8);
  v5 = *(_DWORD *)(a3 + 12);
  v6 = 0LL;
  do
  {
    if ( v6 )
    {
      v6 = (__int64 *)*v6;
    }
    else
    {
      if ( *(_QWORD *)(a3 + 16) == -72LL )
        goto LABEL_8;
      v6 = *(__int64 **)(*(_QWORD *)(a3 + 16) + 72LL);
    }
    if ( !v6 )
      goto LABEL_8;
  }
  while ( *((_DWORD *)v6 + 22) != v5 || *((_DWORD *)v6 + 24) != v3 );
  --*((_DWORD *)v6 + 27);
LABEL_8:
  SHFreeShared(*(HANDLE *)a3, *(_DWORD *)(a3 + 8));
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, (LPVOID)a3);
}
