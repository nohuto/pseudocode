/*
 * XREFs of ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x180361F30
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180040D68 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memcpy_0 @ 0x1800B8CDF (memcpy_0.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x180361DE4 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z @ 0x1803624F0 (-Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z.c)
 */

__int64 __fastcall CMruDataCompare::CompareItems(
        CMruDataCompare *this,
        const unsigned __int8 *a2,
        int a3,
        const unsigned __int8 *a4,
        int a5)
{
  size_t v5; // r12
  HGLOBAL v6; // rdi
  HGLOBAL v7; // rax
  void *v8; // rbx
  void *v9; // r15
  LPVOID v10; // rax
  void *v11; // r14
  int Error; // esi
  __int64 v14; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v15[8]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v16[12]; // [rsp+38h] [rbp-D0h]
  __int64 v17; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v18[16]; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v19; // [rsp+B0h] [rbp-58h]
  wchar_t *String1; // [rsp+D0h] [rbp-38h]
  __int64 v21; // [rsp+F8h] [rbp-10h]
  wchar_t *v22[2]; // [rsp+118h] [rbp+10h]
  wchar_t *String2[2]; // [rsp+178h] [rbp+70h]

  v5 = a3;
  v6 = GlobalAlloc(0, a3);
  v7 = GlobalAlloc(0, a5);
  v8 = v7;
  if ( !v6 || !v7 )
  {
    Error = -2147024882;
    goto LABEL_25;
  }
  v9 = GlobalLock(v6);
  v10 = GlobalLock(v8);
  v11 = v10;
  if ( v9 && v10 )
  {
    Error = 0;
LABEL_7:
    memcpy_0(v9, a2, v5);
    memcpy_0(v11, a4, a5);
    goto LABEL_8;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_7;
LABEL_8:
  if ( v11 )
    GlobalUnlock(v8);
  if ( v9 )
    GlobalUnlock(v6);
  if ( Error >= 0 )
  {
    v17 = 0LL;
    v21 = 0LL;
    memset_0(v18, 0, 0x58uLL);
    Error = CQuickLinkInfoPriv::Deserialize((CQuickLinkInfoPriv *)&v17, v6);
    if ( Error >= 0 )
    {
      v14 = 0LL;
      v16[10] = 0LL;
      memset_0(v15, 0, 0x58uLL);
      Error = CQuickLinkInfoPriv::Deserialize((CQuickLinkInfoPriv *)&v14, v8);
      if ( Error >= 0 )
      {
        *(_OWORD *)v22 = v19;
        *(_OWORD *)String2 = *(_OWORD *)&v16[1];
        Error = _wcsicmp(String1, (const wchar_t *)v16[5])
             || v22[1] != String2[1] && (!v22[1] || !String2[1] || _wcsicmp(v22[1], String2[1]));
      }
      CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v14);
    }
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v17);
  }
LABEL_25:
  GlobalFree(v8);
  GlobalFree(v6);
  return (unsigned int)Error;
}
