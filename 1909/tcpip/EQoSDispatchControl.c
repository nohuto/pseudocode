/*
 * XREFs of EQoSDispatchControl @ 0x1C022F870
 * Callers:
 *     <none>
 * Callees:
 *     EQoSDispatchIoctl @ 0x1C016CDA4 (EQoSDispatchIoctl.c)
 */

__int64 __fastcall EQoSDispatchControl(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r8
  wchar_t *v4; // rdx
  unsigned int v5; // r9d
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // ebx
  _QWORD *v10; // [rsp+28h] [rbp-10h]

  v2 = *(_DWORD **)(a2 + 184);
  v10 = (_QWORD *)(a2 + 56);
  v4 = *(wchar_t **)(a2 + 24);
  v5 = v2[2];
  v6 = v2[6];
  *v10 = 0LL;
  v7 = EQoSDispatchIoctl(v6, v4, v2[4], v4, v5, v10);
  *(_DWORD *)(a2 + 48) = v7;
  v8 = v7;
  IofCompleteRequest((PIRP)a2, 0);
  return v8;
}
