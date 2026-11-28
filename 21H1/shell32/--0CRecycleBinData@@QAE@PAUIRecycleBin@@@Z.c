/*
 * XREFs of ??0CRecycleBinData@@QAE@PAUIRecycleBin@@@Z @ 0x69C26183
 * Callers:
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AAEJXZ @ 0x69C268FC (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

CRecycleBinData *__thiscall CRecycleBinData::CRecycleBinData(CRecycleBinData *this, struct IRecycleBin *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  unsigned int v6; // edx
  CRecycleBinData *result; // eax
  unsigned int v8; // ecx
  int v9; // edx
  unsigned int v10; // [esp+Ch] [ebp-1Ch] BYREF
  unsigned int v11; // [esp+10h] [ebp-18h]
  unsigned int v12; // [esp+14h] [ebp-14h] BYREF
  unsigned int v13; // [esp+18h] [ebp-10h]
  unsigned __int64 v14; // [esp+1Ch] [ebp-Ch] BYREF

  *(_DWORD *)this = a2;
  (*(void (__thiscall **)(_DWORD, struct IRecycleBin *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  v3 = *(_DWORD *)this;
  *((_DWORD *)this + 6) = 0;
  (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v3 + 96))(
    *(_DWORD *)(*(_DWORD *)v3 + 96),
    v3,
    (char *)this + 24);
  *((_DWORD *)this + 4) = *((_DWORD *)this + 6);
  v4 = *(_DWORD *)this;
  v10 = 0;
  v11 = 0;
  (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v4 + 88))(*(_DWORD *)(*(_DWORD *)v4 + 88), v4, &v10);
  v5 = *(_DWORD *)this;
  v14 = 0LL;
  v12 = 0;
  v13 = 0;
  (*(void (__thiscall **)(_DWORD, int, unsigned __int64 *, unsigned int *))(*(_DWORD *)v5 + 84))(
    *(_DWORD *)(*(_DWORD *)v5 + 84),
    v5,
    &v14,
    &v12);
  v6 = v12;
  *((_DWORD *)this + 1) = v14 >> 20;
  result = this;
  v8 = v11;
  *((_DWORD *)this + 2) = __PAIR64__(v13, v6) >> 20;
  v9 = __PAIR64__(v8, v10) >> 20;
  *((_DWORD *)this + 5) = v9;
  *((_DWORD *)this + 3) = v9;
  return result;
}
