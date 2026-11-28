/*
 * XREFs of ?_GetPickerSQMType@CPickerSQM@@AEAA?AW4PICKER_SQM_TYPE@1@XZ @ 0x1803563A0
 * Callers:
 *     ?ReportSQM@CPickerSQM@@QEAAXXZ @ 0x1803558AC (-ReportSQM@CPickerSQM@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerSQM::_GetPickerSQMType(CPickerSQM *this)
{
  const PICKER_PARAMETERS *pParams; // r8
  unsigned int v2; // edx
  CACHED_FILE_UPDATE_MODE fileUpdateMode; // ecx

  pParams = this->_pParams;
  v2 = -1;
  if ( pParams->type )
  {
    switch ( pParams->type )
    {
      case PICKER_TYPE_SAVE:
        return 1;
      case PICKER_TYPE_CONTACTS:
        return 3;
      case PICKER_TYPE_FILE_UPDATE:
        fileUpdateMode = pParams->fileUpdateMode;
        if ( fileUpdateMode )
        {
          if ( fileUpdateMode == CACHED_FILE_UPDATE_MODE_REMOTE )
            return 5;
        }
        else
        {
          return 4;
        }
        break;
    }
  }
  else if ( (pParams->selectionModeFlags & 0x10) != 0 )
  {
    return (pParams->selectionModeFlags & 0x40 | 0x20u) >> 4;
  }
  else
  {
    return 0;
  }
  return v2;
}
