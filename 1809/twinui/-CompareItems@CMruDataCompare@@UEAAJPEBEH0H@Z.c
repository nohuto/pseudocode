/*
 * XREFs of ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x18036C9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x180368F48 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x180369180 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z @ 0x18036CF54 (-Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z.c)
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
  _BYTE v14[16]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v15[12]; // [rsp+38h] [rbp-D0h]
  _BYTE v16[24]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v17; // [rsp+B0h] [rbp-58h]
  wchar_t *String1; // [rsp+D0h] [rbp-38h]
  wchar_t *v19[2]; // [rsp+118h] [rbp+10h]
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
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v16);
    Error = CQuickLinkInfoPriv::Deserialize((CQuickLinkInfoPriv *)v16, v6);
    if ( Error >= 0 )
    {
      CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v14);
      Error = CQuickLinkInfoPriv::Deserialize((CQuickLinkInfoPriv *)v14, v8);
      if ( Error >= 0 )
      {
        *(_OWORD *)v19 = v17;
        *(_OWORD *)String2 = *(_OWORD *)&v15[1];
        Error = _wcsicmp(String1, (const wchar_t *)v15[5])
             || v19[1] != String2[1] && (!v19[1] || !String2[1] || _wcsicmp(v19[1], String2[1]));
      }
      CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v14);
    }
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v16);
  }
LABEL_25:
  GlobalFree(v8);
  GlobalFree(v6);
  return (unsigned int)Error;
}
