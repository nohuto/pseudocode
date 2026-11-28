/*
 * XREFs of _anonymous_namespace_::GetNameOfInboxAT @ 0x1802229D0
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802227D4 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z @ 0x1802228FC (-GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18022336C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 * Callees:
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z @ 0x1802221F8 (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z.c)
 */

__int64 __fastcall anonymous_namespace_::GetNameOfInboxAT(int a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  const wchar_t *v7; // rdx

  v2 = 0;
  if ( !a1 )
  {
    v7 = L"narrator";
    goto LABEL_12;
  }
  v4 = a1 - 1;
  if ( !v4 )
  {
    v7 = L"magnifierpane";
    goto LABEL_12;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v7 = L"osk";
    goto LABEL_12;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v7 = L"colorfiltering";
    goto LABEL_12;
  }
  if ( v6 == 1 )
  {
    v7 = L"speechreco";
LABEL_12:
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(
      a2,
      (__int64)v7);
    return v2;
  }
  return (unsigned int)-2147024809;
}
