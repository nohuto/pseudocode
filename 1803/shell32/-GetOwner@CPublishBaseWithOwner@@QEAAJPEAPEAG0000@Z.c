/*
 * XREFs of ?GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z @ 0x1803F8020
 * Callers:
 *     ?GetOwner@CPublishedUsersFilesDescription@@UEAAJPEAPEAG0000@Z @ 0x1803F8200 (-GetOwner@CPublishedUsersFilesDescription@@UEAAJPEAPEAG0000@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     INamedPropertyStore_GetString @ 0x18009EBA4 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_EnsureMachineName@CPublishBase@@IEAAJXZ @ 0x1803FAEA0 (-_EnsureMachineName@CPublishBase@@IEAAJXZ.c)
 */

__int64 __fastcall CPublishBaseWithOwner::GetOwner(
        CPublishBaseWithOwner *this,
        unsigned __int16 **a2,
        LPVOID *a3,
        LPVOID *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  char *v9; // rsi
  int String; // ebx
  __int64 v11; // rcx
  const WCHAR *v12; // r8
  unsigned __int64 v13; // r9
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-58h]
  char *v17; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 **v18; // [rsp+38h] [rbp-40h]
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  LPVOID v20; // [rsp+48h] [rbp-30h] BYREF
  LPVOID v21; // [rsp+50h] [rbp-28h] BYREF
  LPVOID v22; // [rsp+58h] [rbp-20h] BYREF

  v18 = a2;
  v20 = 0LL;
  v9 = 0LL;
  v21 = 0LL;
  String = 0;
  v22 = 0LL;
  pv = 0LL;
  v17 = 0LL;
  if ( a2 )
  {
    String = INamedPropertyStore_GetString(*((_QWORD *)this + 3), (__int64)L"un", (PWSTR *)&v20);
    if ( String < 0 )
      goto LABEL_19;
  }
  if ( a3 )
    String = INamedPropertyStore_GetString(*((_QWORD *)this + 3), (__int64)L"a", (PWSTR *)&v21);
  if ( String < 0 )
    goto LABEL_19;
  if ( a4 )
    String = INamedPropertyStore_GetString(*((_QWORD *)this + 3), (__int64)L"s", (PWSTR *)&v22);
  if ( String < 0 )
    goto LABEL_19;
  if ( a5 )
  {
    String = INamedPropertyStore_GetString(*((_QWORD *)this + 3), (__int64)L"cs", (PWSTR *)&pv);
    if ( String < 0 )
      goto LABEL_19;
    if ( !*(_WORD *)pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
  }
  if ( !a6 )
    goto LABEL_18;
  String = CPublishBase::_EnsureMachineName(this);
  if ( String >= 0 )
  {
    v12 = (const WCHAR *)*((_QWORD *)this + 4);
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    v14 = _AllocStringWorker<CTCoAllocPolicy>(v11, 0LL, v12, v13, v16, &v17);
    v9 = v17;
    String = v14;
LABEL_18:
    if ( String >= 0 )
      goto LABEL_20;
  }
LABEL_19:
  CoTaskMemFree(v20);
  v20 = 0LL;
  CoTaskMemFree(v21);
  v21 = 0LL;
  CoTaskMemFree(v22);
  v22 = 0LL;
  CoTaskMemFree(pv);
  pv = 0LL;
  CoTaskMemFree(v9);
  v9 = 0LL;
LABEL_20:
  if ( v18 )
    *v18 = (unsigned __int16 *)v20;
  if ( a3 )
    *a3 = v21;
  if ( a4 )
    *a4 = v22;
  if ( a5 )
    *a5 = (unsigned __int16 *)pv;
  if ( a6 )
    *a6 = (unsigned __int16 *)v9;
  return (unsigned int)String;
}
