/*
 * XREFs of ?_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z @ 0x18043D34C
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800DF900 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_IncreaseTaskKeywordsBuffer(CControlPanelTasks *this, LPVOID *a2, int *a3)
{
  int v4; // ebp
  int v6; // esi
  char *v7; // rax
  char *v8; // rbx

  v4 = *a3 + 2560;
  v6 = -2147467259;
  v7 = (char *)CoTaskMemAlloc(2LL * v4);
  v8 = v7;
  if ( v7 )
  {
    v6 = StringCchCopyW(v7, v4, (char *)*a2);
    if ( v6 < 0 )
    {
      CoTaskMemFree(v8);
    }
    else
    {
      CoTaskMemFree(*a2);
      *a2 = v8;
      *a3 = v4;
    }
  }
  return (unsigned int)v6;
}
