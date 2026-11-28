/*
 * XREFs of ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x1802246F4
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180220A80 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 * Callees:
 *     wcscmp_0 @ 0x18007D9F2 (wcscmp_0.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1802217E4 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 */

__int64 __fastcall StartList::StartProcess(StartList *this, unsigned __int16 *a2)
{
  struct Accommodation *v2; // rax
  struct Accommodation *v3; // rbx
  StartList *v5; // rcx
  const unsigned __int16 *v6; // rdx

  v2 = Accommodation::Open(a2);
  v3 = v2;
  if ( !v2 )
    return 2147942414LL;
  if ( !wcscmp_0(*((const wchar_t **)v2 + 5), L"SystemSetting") )
    return 2147500037LL;
  v6 = (const unsigned __int16 *)*((_QWORD *)v3 + 3);
  if ( !v6 )
    return 2147500037LL;
  *((_BYTE *)v3 + 80) = 1;
  return StartList::CreateATProcess(v5, v6, v3);
}
